#include <iostream>
using namespace std;

int main() {
    string n;
    cout << "Masukkan Nama Hari Ini: ";
    cin >> n;

    string weekdays[] = {"Senin", "Selasa", "Rabu", "Kamis", "Jumat"};
    string weekends[]  = {"Sabtu", "Minggu"};
    int sizeweekdays = sizeof(weekdays) / sizeof(weekdays[0]);
    int sizeweekends = sizeof(weekends) / sizeof(weekends[0]);
    bool find = false;

    for(int i = 0; i < sizeweekdays; i++) {
        if(n == weekdays[i]) {
            cout << "Harga Tiket: 50000";
            find = true;
            break;
        }
        else if(n == weekends[i]) {
            cout << "Harga Tiket: 75000";
            find = true;
            break;
        }
        cout << endl;
    }
    if(!find) {
        cout << "Input Tidak Valid";
    }

    return 0;
}