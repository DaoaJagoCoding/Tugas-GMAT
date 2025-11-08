#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>
using namespace std;

unordered_map<string,int> nilaiPair; //map buat save datanya, mirip pair
unordered_map<string,string> complementPair;
vector <string> normalSubs;
vector <string> revSubs;


string toUpper (string input){
    char karakter;
    string inputNew;
    for (int i=0; i<input.length(); i++){
        karakter = input [i];
        karakter = toupper(karakter);
        inputNew += karakter;
    }
    return inputNew;
}
void extractDNA (string input, int n){
    input = toUpper(input);
    string extract;
    for (int i=0;i<=input.length()-n;i++){ 
        extract = input.substr (i,n);
        if (extract.length()==n){
            nilaiPair[extract]++;
            normalSubs.push_back(extract);
            cout << extract <<"\t";
        }
    }
    cout << endl;
}
void countDNA (string input, int n){
    cout << "Banyak substring yang berulang : "<<endl;
    for (auto &pairing:nilaiPair){
        cout << pairing.first << " : " << pairing.second<<endl;
    }
}

char replaceTools (char huruf){
    if (huruf == 'A')
        return 'T';
    else if (huruf == 'T')
        return 'A';
    else if (huruf == 'C')
        return 'G';
    else if (huruf == 'G')
        return 'C';
    else return huruf;
}

string replaceDNA (string input){
    string replacedDNA;
    string kapital = toUpper(input);
    for (char huruf : kapital){
        replacedDNA += replaceTools(huruf);
    }
    return replacedDNA;
}
string reverseDNA (string input){
    string rev;
    string replaced = replaceDNA(input);
    for (int i = replaced.length(); i>=0; i--){
        if (input[i]=='\0') //menghilangkan null dari baris array terakhir
            continue;
        rev += replaced[i];
    }
    return rev;
}

void pairDNA (string input, int n){
    string subReverse = reverseDNA(input);
    string extract;
    for (int i = 0; i<=subReverse.length()-n;i++){
        extract = subReverse.substr(i,n);
        if (extract.length()==n){
            revSubs.push_back(extract);
            }
        }
    for (int i = 0; i<normalSubs.size() and i<revSubs.size();i++){
        complementPair[normalSubs[i]] = revSubs[i];
        cout << normalSubs[i] << " <-> "<<revSubs[i]<<endl;
    }
}
void display(string input, int nilai){
    cout << "=====HASIL PROGRAM NO 1.1====="<<endl;
    cout << "DNA yang kamu masukkan adalah "<<toUpper(input)<<endl;
    cout << "Hasil ekstrasinya : "<<endl;
    extractDNA(input, nilai);
    countDNA(input, nilai);

    cout << "=====HASIL PROGRAM NO 1.2======"<<endl;
    cout << "Replaced DNAnya adalah "<<replaceDNA(input)<<endl;
    cout << "Reversed DNAnya adalah "<<reverseDNA(input)<<endl;
    pairDNA(input, nilai);
    
}


int main (){
    string sequence;
    int jumlah;
    cout << "Masukkan DNA sequencenya : "<<endl;
    cin >> sequence;

    string conds = "ACTGactg";
    bool invalid = false;
    for (char L : sequence){
        bool found = false;
        for (char legal : conds){
            if (L == legal){
                found = true;
                break;
            }
        }
        if (!found){
            invalid = true;
            break;
        }
    }

    if (invalid){
        cout << "Salah besar, hanya boleh actg atau ACTG"<<endl;
    }
    else {
            cout << "Mau berapa banyak k-mers yang di ekstrak : ";
            cin >> jumlah;
    
            display(sequence, jumlah);
        }
    return 0;
}