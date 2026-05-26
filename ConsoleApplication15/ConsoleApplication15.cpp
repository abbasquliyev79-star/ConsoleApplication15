#include <iostream>
#include <string>

using namespace std;

template <typename T>
class Stack
{
private:
    T* data;
    int top;
    int capacity;

public:
    Stack(int capacity = 10)
    {
        this->capacity = capacity;
        data = new T[capacity];
        top = -1;
    }

    void push(const T& value)
    {
        if (top < capacity - 1)
        {
            data[++top] = value;
        }
    }

    void pop()
    {
        if (top >= 0)
        {
            top--;
        }
    }

    bool isEmpty()
    {
        return top == -1;
    }

    void show()
    {
        for (int i = top; i >= 0; i--)
        {
            data[i].show();
            cout << "-------------------\n";
        }
    }

    ~Stack()
    {
        delete[] data;
    }
};

class Engine
{
public:
    int engine_no;
    string company;
    double volume;

    Engine()
    {
    }

    Engine(int engine_no, string company, double volume)
    {
        this->engine_no = engine_no;
        this->company = company;
        this->volume = volume;
    }

    void show()
    {
        cout << "Engine No: " << engine_no << endl;
        cout << "Company: " << company << endl;
        cout << "Volume: " << volume << endl;
    }
};

class Vehicle
{
public:
    int id;
    string model;
    string vendor;
    Engine engine;

    Vehicle()
    {
    }

    Vehicle(int id, string model, string vendor, Engine engine)
    {
        this->id = id;
        this->model = model;
        this->vendor = vendor;
        this->engine = engine;
    }

    virtual void show()
    {
        cout << "Id: " << id << endl;
        cout << "Model: " << model << endl;
        cout << "Vendor: " << vendor << endl;
        engine.show();
    }
};

class Car : public Vehicle
{
public:
    bool hasSpoiler;

    Car()
    {
    }

    Car(int id, string model, string vendor,
        Engine engine, bool hasSpoiler)
        : Vehicle(id, model, vendor, engine)
    {
        this->hasSpoiler = hasSpoiler;
    }

    void show()
    {
        cout << "===== CAR =====\n";
        Vehicle::show();
        cout << "Has Spoiler: "
            << (hasSpoiler ? "Yes" : "No") << endl;
    }
};

class Ship : public Vehicle
{
public:
    bool hasSail;

    Ship()
    {
    }

    Ship(int id, string model, string vendor,
        Engine engine, bool hasSail)
        : Vehicle(id, model, vendor, engine)
    {
        this->hasSail = hasSail;
    }

    void show()
    {
        cout << "===== SHIP =====\n";
        Vehicle::show();
        cout << "Has Sail: "
            << (hasSail ? "Yes" : "No") << endl;
    }
};

class Airplane : public Vehicle
{
public:
    int engineCount;
    int passengersCapacity;

    Airplane()
    {
    }

    Airplane(int id, string model, string vendor,
        Engine engine,
        int engineCount,
        int passengersCapacity)
        : Vehicle(id, model, vendor, engine)
    {
        this->engineCount = engineCount;
        this->passengersCapacity = passengersCapacity;
    }

    void show()
    {
        cout << "===== AIRPLANE =====\n";
        Vehicle::show();
        cout << "Engine Count: " << engineCount << endl;
        cout << "Passengers Capacity: "
            << passengersCapacity << endl;
    }
};

class VehicleDepo
{
public:
    Stack<Car> cars;
    Stack<Ship> ships;
    Stack<Airplane> airplanes;

    VehicleDepo()
    {
    }

    void showAllVehicle()
    {
        cout << "\n######## CARS ########\n";
        cars.show();

        cout << "\n######## SHIPS ########\n";
        ships.show();

        cout << "\n######## AIRPLANES ########\n";
        airplanes.show();
    }
};

int main()
{
    Engine e1(1001, "BMW", 2.5);
    Engine e2(2002, "Yamaha", 5.0);
    Engine e3(3003, "Boeing", 10.5);

    Car c1(1, "M5", "BMW", e1, true);
    Ship s1(2, "Titanic", "WhiteStar", e2, true);
    Airplane a1(3, "747", "Boeing", e3, 4, 600);

    VehicleDepo depo;

    depo.cars.push(c1);
    depo.ships.push(s1);
    depo.airplanes.push(a1);

    depo.showAllVehicle();
}