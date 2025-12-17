#include <iostream>
using namespace std;

int main() {

    // Step 1: Declare 2D array
    int seats[3][5] = {
        {0, 1, 0, 0, 0},
        {0, 0, 0, 1, 0},
        {0, 1, 0, 0, 0}
    };

    int r, c;

    // Step 2: Display seats
    cout << "Seats (0 = Available, 1 = Reserved)\n";

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 5; j++) {
            cout << seats[i][j] << " ";
        }
        cout << endl;
    }

    // Step 3: Ask user for seat
    cout << "\nEnter row number: ";
    cin >> r;

    cout << "Enter column number: ";
    cin >> c;

    // Step 4: Reserve seat
    if(seats[r][c] == 0) {
        seats[r][c] = 1;
        cout << "Seat booked successfully.\n";
    }
    else {
        cout << "Seat already booked.\n";
    }

    // Step 5: Show seats again
    cout << "\nUpdated Seats:\n";

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 5; j++) {
            cout << seats[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

