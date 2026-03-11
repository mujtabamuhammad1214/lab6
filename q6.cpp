#include <iostream>
using namespace std;

class Device
{
protected:
    string brand;
    string model;

public:
    Device(string b, string m)
    {
        brand = b;
        model = m;
    }

    void displayDevice()
    {
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
    }
};

class Smartphone : virtual public Device
{
protected:
    int simSlots;

public:
    Smartphone(string b, string m, int s)
        : Device(b, m)
    {
        simSlots = s;
    }

    void displaySmartphone()
    {
        cout << "SIM Slots: " << simSlots << endl;
    }
};

class Tablet : virtual public Device
{
protected:
    bool stylusSupport;

public:
    Tablet(string b, string m, bool ss)
        : Device(b, m)
    {
        stylusSupport = ss;
    }

    void displayTablet()
    {
        cout << "Stylus Support: " << (stylusSupport ? "Yes" : "No") << endl;
    }
};

class HybridDevice : public Smartphone, public Tablet
{
public:
    HybridDevice(string b, string m, int s, bool ss)
        : Device(b, m), Smartphone(b, m, s), Tablet(b, m, ss)
    {
    }

    void display()
    {
        cout << "Hybrid Device Details:" << endl;
        displayDevice();
        displaySmartphone();
        displayTablet();
    }
};

int main()
{
    HybridDevice hd("Samsung", "Galaxy Fold", 2, true);

    hd.display();

    return 0;
}