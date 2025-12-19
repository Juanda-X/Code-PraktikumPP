#include <fstream>
#include <iostream>
using namespace std;

int main() {
    fstream fileSaya;
    char karakter;
    string teks;

    fileSaya.open("p11.txt", ios::in);
    while(!fileSaya.eof()) {
        fileSaya.get(karakter);
        teks += karakter;
    }

    cout << teks;
    fileSaya.close();

}