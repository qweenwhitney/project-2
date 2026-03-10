#include <iostream>
using namespace std;

int main()
{
    const double TANK_SIZE = 20.0;
    const double MPG_TOWN = 23.5;
    const double MPG_HIGHWAY = 28.9;

    double distanceTown;
    double distanceHighway;

    distanceTown = TANK_SIZE * MPG_TOWN;
    distanceHighway = TANK_SIZE * MPG_HIGHWAY;

    cout << "Distance Per Tank of Gas" << endl;
    cout << "In town: " << distanceTown << " miles" << endl;
    cout << "Highway: " << distanceHighway << " miles" << endl;

    return 0;
}