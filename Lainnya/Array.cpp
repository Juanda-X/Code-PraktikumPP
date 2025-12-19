#include <iostream>
using namespace std;

int main() {
    string nama[] = {"Rayhan", "Alya", "Bima", "Citra", "Dewi"};
    int panjangArray = sizeof(nama) / sizeof(nama[0]);
    for(string n : nama) {
        cout << n << endl;
    }

    return 0;
}