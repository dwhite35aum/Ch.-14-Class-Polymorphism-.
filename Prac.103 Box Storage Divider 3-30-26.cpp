#include <iostream>

using namespace std;

class StorageBox
{
private:
    int item_count;

public:
    void setItemCount(int count)
    {
        item_count = count;
    }

    int getItemCount()
    {
        return item_count;
    }

    StorageBox operator/(int divisor)
    {
        StorageBox result_box;

        if (divisor != 0)
        {
            result_box.item_count = item_count / divisor;
        }
        else
        {
            cout << "Error: Division by zero!" << endl;
            result_box.item_count = 0;
        }

        return result_box;
    }
};

int main()
{
    cout << "Storage Box Divider\n\n";

    StorageBox box1;
    StorageBox box2;

    int count = 0;
    int divisor = 0;

    cout << "Enter number of items: ";
    cin >> count;

    cout << "Enter divisor: ";
    cin >> divisor;
    cout << endl;

    box1.setItemCount(count);

    box2 = box1 / divisor;

    cout << "Items after division: " << box2.getItemCount() << endl;

    return 0;
}