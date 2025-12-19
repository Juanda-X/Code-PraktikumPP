#include <fstream>
#include <iostream>
using namespace std;

int main() {
    ifstream file;

    file.open("data.txt");
    string kata;
    while(!file.eof()){
        getline(file, kata);
        cout << kata << endl;
    }
    
    file.close();

}