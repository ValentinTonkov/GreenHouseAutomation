#include <iostream>
using namespace std;

int main() {
    /*
     *
     * Система за автоматизация на оранжерия:
    въвежда се температура от конзолата
    - ако температурата е по-ниска от 4 градуса - ВЛК Отопление
    - ако отоплението е включено и температурата се покачи над 8 градуса - ИЗКЛ отопление
    - ако температурата е по-висока от 30 градуса - отваряне на прозорци
    - ако прозорците са отворени и температурата падне под 20 градуса - затваряне на прозорци

    въвежда се влажност от конзолата:
    - ако влажността е под 40% - вкл поливане
    - ако влажността е над 80% - изкл поливане
     *
     */

    bool areWindowsOpen = false;
    bool isHeatingOn = false;

    while (true) {
        double temperature;
        double humidity;
        cout << "Enter temperature: ";
        cin >> temperature;
        if (temperature < 4) {
            isHeatingOn = true;
            cout << "Heating is ON" << endl;
        } else if (temperature >= 8 && isHeatingOn == true) {
            isHeatingOn = false;
            cout << "Heating is OFF" << endl;
        }

        if (temperature > 30) {
            areWindowsOpen = true;
            cout << "Windows Open" << endl;
        } else if (temperature < 20 && areWindowsOpen == true) {
            areWindowsOpen = false;
            cout << "Windows Closed" << endl;
        }
    }

    return 0;
}