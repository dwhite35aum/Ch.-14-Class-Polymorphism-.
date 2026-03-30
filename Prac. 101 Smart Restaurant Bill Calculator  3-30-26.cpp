#include <iostream>

using namespace std;

class BillCalculator
{
public:
    int calculateBill(int burger_price, int pizza_price)
    {
        return burger_price + pizza_price;
    }

    double calculateBill(double food_total, double tax_rate)
    {
        return food_total + (food_total * tax_rate);
    }

    double calculateBill(double food_total, double tax_rate, double discount)
    {
        return (food_total + (food_total * tax_rate)) - discount;
    }
};

int main()
{
    cout << "Smart Restaurant Bill Calculator\n\n";

    BillCalculator calculator;

    int burger_price = 0;
    int pizza_price = 0;
    double tax_rate = 0.0;
    double discount = 0.0;

    cout << "Enter burger price: $";
    cin >> burger_price;

    cout << "Enter pizza price: $";
    cin >> pizza_price;

    cout << "Enter tax rate: ";
    cin >> tax_rate;

    cout << "Enter discount: ";
    cin >> discount;

    int food_total = calculator.calculateBill(burger_price, pizza_price);
    double total_with_tax = calculator.calculateBill((double)food_total, tax_rate);
    double final_total = calculator.calculateBill((double)food_total, tax_rate, discount);

    cout << "Food Total: $" << food_total << endl;
    cout << "Total With Tax: $" << total_with_tax << endl;
    cout << "Total After Tax and Discount: $" << final_total << endl;

    return 0;
}