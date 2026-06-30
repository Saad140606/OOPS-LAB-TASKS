#include <iostream>
using namespace std;

class Radio
{
private:
    double frequency;
    int volume;

public:
    void setFrequency(double f);
    void setVolume(int v);
    void display();
};
void Radio::setFrequency(double f)
{
    frequency = f;
}

void Radio::setVolume(int v)
{
    volume = v;
}

void Radio::display()
{
    cout << "Frequency: " << frequency << endl;
    cout << "Volume: " << volume << endl;
}

int main()
{
    Radio r;
    r.setFrequency(99.5);
    r.setVolume(10);
    r.display();
    return 0;
}
