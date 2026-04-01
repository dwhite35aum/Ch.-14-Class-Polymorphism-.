#include <iostream>

using namespace std;

class Vehicle
{
    public:
        void ShowType()
        {
            cout << "Vehicle is used for transportation\n";
        }
};

class Car : public Vehicle
{
    public:
        void ShowType()
        {
            cout << "Car is a four-wheeler vehicle\n";
        }

};

class Bike : public Vehicle
{
    public:
        void ShowType()
        {
            cout << "Bike is a two-wheler vehicle\n";
        }
};

int main()
{
    cout << "Vehicle Information System\n\n";

    Car car;
    Bike bike;
    Vehicle* vehicle_pointer;

    car.ShowType();
    bike.ShowType();

    vehicle_pointer = &car;
    vehicle_pointer->ShowType();

    return 0;
}