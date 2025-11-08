#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <bitset>
using namespace std;

vector <int> binaryVector;

void numtoBinary (int num){
    bitset<5> numtoBin(num);
    cout << numtoBin<<endl;
    for (int i = 0; i<numtoBin.size();i++){
        binaryVector.push_back(numtoBin[i]);
    }
    reverse(binaryVector.begin(),binaryVector.end());
}

void errorCheck (){
    if (find(binaryVector.begin(), binaryVector.end(),1) == binaryVector.end()){
        cout << "No error"<<endl;
    }
    else{
        for (int i = 0; i<binaryVector.size();i++){
            if (binaryVector[i]==1){
                switch (i){
                    case 1:
                    cout << "Container descent rate failure, ";
                    break;
                    case 2:
                    cout << "Science Payload descent rate failure, ";
                    break;
                    case 3:
                    cout << "Container position failure, ";
                    break;
                    case 4:
                    cout << "Science Payload position failure, ";
                    break;
                    case 5:
                    cout << "Release failure";
                    break;
                }
            }
        }
    }  
 }

int main (){
    int kode;
    cout << "Masukkan kode : ";
    cin >> kode;
    cout << "Kode sistem : ";
    numtoBinary(kode);
    errorCheck();
    return 0;
}