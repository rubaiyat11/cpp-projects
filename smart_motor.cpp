/*
Create a Motor class using smart pointers:
- Use unique_ptr<float> for fuel storage
- Use shared_ptr<float[]> for a sensor reading array of size 5
- Methods: drain(float amount), get_fuel(), 
  add_reading(int index, float value), print_readings()
- In main() create Motor, drain fuel, add readings, print all
- Show that unique_ptr auto deletes when out of scope

#include <memory>

// unique_ptr
unique_ptr<float> fuel = make_unique<float>(100.0);

// shared_ptr array
shared_ptr<float[]> readings = make_shared<float[]>(5);

// Access value through smart pointer
*fuel -= amount;  // dereference to get value
readings[0] = 1.5;  // array access works directly
*/

#include <iostream>
#include <memory>
using namespace std;

class Motor{
public:
    unique_ptr<float> fuel = make_unique<float>(100.0);
    shared_ptr<float[]> sensor_reading = make_shared<float[]>(5);

    float drain(float amount){
        *fuel -= amount;
        return *fuel;
    }

    float get_fuel(){
        return *fuel;
    }

    void add_reading(int index, float value){
        sensor_reading[index] = value;
    }

    void print_readings(){
        for(int i=0; i < 5; i++){
            cout << sensor_reading[i] << endl;
        }
    }
};

int main(){
    Motor robot1;
    robot1.drain(10);
    robot1.add_reading(0, 80);
    
    cout << *robot1.fuel << endl;
    robot1.print_readings();

    {
        unique_ptr<float> temp_fuel = make_unique<float>(50.0);
        cout << "Temp fuel: " << *temp_fuel << endl;
    }
    cout << "Temp fuel gone, auto deleted" << endl;

    return 0;
}