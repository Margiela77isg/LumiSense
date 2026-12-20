
#include <iostream>
using namespace std;

int getBrightness(int light, int movement) {
    if (light >= 40) {
        return 0;
    }
    else if (movement == 1) {
        return 100;
    }
    else {
        return 20;
    }
}

int main() {
    int light, movement, brightness;
    double hours, power, normalEnergy, smartEnergy;
    char choice;

    cout << "Welcome to LumiSense!" << endl;

    do {
        cout << "\nEnter light level (0-100): ";
        cin >> light;

        cout << "Is there any movement? (1/0): ";
        cin >> movement;

        cout << "Enter working hours: ";
        cin >> hours;

        if (cin.fail()) {
            cout << "Invalid input." << endl;
            return 1;
        }

        if (light < 0 || light > 100 ||
            (movement != 0 && movement != 1) ||
            hours <= 0) {

            cout << "Please enter valid values." << endl;
        }
        else {
            brightness = getBrightness(light, movement);

            // Assuming a 60W streetlight
            power = 60.0 * brightness / 100;

            normalEnergy = 60.0 * hours / 1000;
            smartEnergy = power * hours / 1000;

            cout << "\nBrightness: " << brightness << "%" << endl;
            cout << "Power: " << power << " W" << endl;

            cout << "Energy used: "
                 << smartEnergy << " kWh" << endl;

            cout << "Energy saved: "
                 << normalEnergy - smartEnergy
                 << " kWh" << endl;

            cout << "Saving: "
                 << 100 - brightness << "%" << endl;
        }

        cout << "\nDo you want to try again? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    return 0;
}
