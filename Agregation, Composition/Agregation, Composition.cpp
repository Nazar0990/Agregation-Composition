#include <iostream>
#include <string>
using namespace std;

class Engine
{
    string type;
public:
    Engine(string t = "Unknown") : type(t) {}
    void Print() const { cout << "Engine: " << type << endl; }
};

class Wheel
{
    int size;
public:
    Wheel(int s = 15) : size(s) {}
    void Print() const { cout << "Wheel size: " << size << endl; }
};

class Door
{
    string material;
public:
    Door(string m = "Metal") : material(m) {}
    void Print() const { cout << "Door material: " << material << endl; }
};

class Headlight
{
    string type;
public:
    Headlight(string t = "Halogen") : type(t) {}
    void Print() const { cout << "Headlight: " << type << endl; }
};

class Body
{
    string color;
public:
    Body(string c = "White") : color(c) {}
    void Print() const { cout << "Body color: " << color << endl; }
};

class Driver
{
    string name;
    string surname;
    int age;
    int experience;
public:
    Driver(string n, string s, int a, int e)
        : name(n), surname(s), age(a), experience(e) {
    }
    void Print() const
    {
        cout << "Driver: " << name << " " << surname << endl;
        cout << "Age: " << age << endl;
        cout << "Experience: " << experience << " years" << endl;
    }
};

class Car
{
    Engine engine;
    Body body;
    Wheel wheels[4];
    Door doors[4];
    Headlight headlights[2];
    Driver* driver;
public:
    Car(string engineType, string color) : engine(engineType), body(color), driver(nullptr) {}
    Car(string engineType, string color, Driver* d) : engine(engineType), body(color), driver(d) {}
    void AddDriver(Driver* d) { driver = d; }
    bool RemoveDriver()
    {
        if (driver) { driver = nullptr; return true; }
        return false;
    }
    void Print() const
    {
        cout << "CAR INFO" << endl;
        engine.Print();
        body.Print();
        cout << "\nWheels:" << endl;
        for (int i = 0; i < 4; i++) wheels[i].Print();
        cout << "\nDoors:" << endl;
        for (int i = 0; i < 4; i++) doors[i].Print();
        cout << "\nHeadlights:" << endl;
        for (int i = 0; i < 2; i++) headlights[i].Print();
        cout << "\nDriver info:" << endl;
        if (driver) driver->Print();
        else cout << "No driver assigned" << endl;
    }
};

int main()
{
    Driver d1("Max", "Vasulenko", 30, 8);
    Car car1("V8", "Black");
    car1.AddDriver(&d1);
    car1.Print();
}