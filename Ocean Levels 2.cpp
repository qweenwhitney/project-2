// Program 1: Ocean levels
// #include <iostream>
using namespace std;

int main()
{
    const double RATE = 1.5;

    double rise5 = RATE * 5;
    double rise7 = RATE * 7;
    double rise10 = RATE * 10;

    cout << "In 5 years: " << rise5 << " mm higher\n";
    cout << "In 7 years: " << rise7 << " mm higher\n";
    cout << "In 10 years: " << rise10 << " mm higher\n";

    return 0;
}