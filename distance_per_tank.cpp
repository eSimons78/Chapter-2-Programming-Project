#include <iostream>
using namespace std;

int main() {
    const double TANK_SIZE    = 20.0;  // gallons
    const double MPG_TOWN     = 23.5;  // miles per gallon in town
    const double MPG_HIGHWAY  = 28.9;  // miles per gallon on highway

    double distanceTown    = TANK_SIZE * MPG_TOWN;
    double distanceHighway = TANK_SIZE * MPG_HIGHWAY;

    cout << "Distance Per Tank of Gas:" << endl;
    cout << "In town:   " << distanceTown    << " miles" << endl;
    cout << "Highway:   " << distanceHighway << " miles" << endl;

    return 0;
}
