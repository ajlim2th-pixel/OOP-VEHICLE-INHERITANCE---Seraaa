#include <iostream>
#include <string>
using namespace std;

class Vehicle{
protected:
    string brand;
    int year;

public:

Vehicle(string brand, int year){
this->brand = brand;
this->year = year;
}

    void startEngine() const{
    cout <<"Starting " << brand << " Engine" <<"\n";

return;
}

void printInfo() const{

cout << "Brand: " <<brand <<"\n";
cout << "Year: " <<year <<"\n";
return;
}

};

class Car : public Vehicle{
private:
    int doors;


public:

    Car(string brand, int year, int doors)
: Vehicle(brand,year), doors(doors){

}
void printInfo() const{
Vehicle::printInfo();
cout << "Number of Doors: " <<doors <<"\n";


}

};

class Motorcycle : public Vehicle{
private:
bool hasSidecar;


public:

    Motorcycle(string brand, int year, bool hasSidecar)
: Vehicle(brand,year), hasSidecar(hasSidecar){
this->hasSidecar = hasSidecar;
}

void printInfo() const {
    Vehicle::printInfo();
    cout <<"Has Sidecar: " << (hasSidecar ? "Yes" : "No") << "\n\n";
    }



};

int main(){

Car car1("Toyota", 2025, 4);
Motorcycle motor("Nmax", 2026, true);
car1.startEngine();
car1.printInfo();
motor.startEngine();
motor.printInfo();
return 0;


}
