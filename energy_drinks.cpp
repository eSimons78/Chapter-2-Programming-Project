#include <iostream>
using namespace std;

int main() {
    const int    TOTAL_CUSTOMERS     = 16500;
    const double ENERGY_DRINK_RATE   = 0.15;  // 15% purchase energy drinks
    const double CITRUS_PREFER_RATE  = 0.58;  // 58% of those prefer citrus

    int energyDrinkCustomers = static_cast<int>(TOTAL_CUSTOMERS * ENERGY_DRINK_RATE);
    int citrusCustomers      = static_cast<int>(energyDrinkCustomers * CITRUS_PREFER_RATE);

    cout << "Energy Drink Survey Results:" << endl;
    cout << "Customers purchasing energy drinks per week: " << energyDrinkCustomers << endl;
    cout << "Customers preferring citrus-flavored drinks: " << citrusCustomers      << endl;

    return 0;
}
