#include <iostream>
#include <string>
using namespace std;

class Car
{
private:
    string model;
    int year;

public:
    void setModel(string m)
    {
        model = m;
    }

    void setYear(int y)
    {
        year = y;
    }

    string getModel()
    {
        return model;
    }

    int getYear()
    {
        return year;
    }

    void displayDetails()
    {
        cout << "Car Model: " << model << endl;
        cout << "Car Year: " << year << endl;
    }
};

int main()
{
    Car c;

    c.setModel("Honda");
    c.setYear(2023);
    cout << "Model: " << c.getModel() << endl;
    cout << "Year: " << c.getYear() << endl;
    cout << endl;
    c.displayDetails();
    return 0;
}
