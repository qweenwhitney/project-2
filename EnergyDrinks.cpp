#include <iostream>
using namespace std;

int main()
{
    const int TOTAL_CUSTOMERS = 16500;
    const double ENERGY_PERCENT = 0.15;
    const double CITRUS_PERCENT = 0.58;

    double purchasers;
    double citrus;

    purchasers = TOTAL_CUSTOMERS * ENERGY_PERCENT;
    citrus = purchasers * CITRUS_PERCENT;

    cout << "Energy Drink Survey Results" << endl;
    cout << "Customers purchasing energy drinks per week: " << purchasers << endl;
    cout << "Customers preferring citrus flavored energy drinks: " << citrus << endl;

    return 0;
}