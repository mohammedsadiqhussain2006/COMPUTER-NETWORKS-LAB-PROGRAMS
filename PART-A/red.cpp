
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, queueSize, minTh, maxTh;

    cout << "ENTER NUMBER OF PACKETS: ";
    cin >> n;

    cout << "ENTER QUEUE SIZE: ";
    cin >> queueSize;

    cout << "ENTER MINIMUM AND MAXIMUM THRESHOLD: ";
    cin >> minTh >> maxTh;

    int queue = 0;
    int dropped = 0;

    srand(time(0));

    for(int i = 0; i < n; i++) {
        cout << "\nPACKET " << i + 1 << endl;

        if(queue < minTh) {
            queue++;
            cout << "PACKET ACCEPTED";
        }
        else if(queue < maxTh) {
            int random = rand() % 100;

            if(random < 50) {
                dropped++;
                cout << "PACKET DROPPED";
            }
            else {
                queue++;
                cout << "PACKET ACCEPTED";
            }
        }
        else {
            dropped++;
            cout << "PACKET DROPPED (QUEUE FULL)";
        }

        cout << "\nCURRENT QUEUE SIZE: " << queue << endl;
    }

    cout << "\nTOTAL PACKETS DROPPED: " << dropped << endl;
    cout << "FINAL QUEUE SIZE: " << queue << endl;

    return 0;
}

