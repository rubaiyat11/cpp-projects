/*
Create a Robot class in C++ with:
- Private: name, battery(int), fuel(float), x/y/z(float)
- Public: constructor, status(), move(float steps), 
  recharge(int amount), is_operational()
- Battery and fuel clamped 0-100
- Create two robot instances in main() and test all methods
*/

#include <iostream>
using namespace std;

class Robot{
private:
    string name;
    int battery;
    float fuel;
    float x, y, z;

    int setBattery(int battery){
        if(battery < 0){
            battery = 0;
        } else if(battery > 100){
            battery = 100;
        } else{
            battery = battery;
        }
        return battery;
    }

    int setFuel(int fuel){
        if(fuel < 0){
            fuel = 0;
        } else if(fuel > 100){
            fuel = 100;
        } else {
            fuel = fuel;
        }
        return fuel;
    }

public:
    Robot(string robot_name, int robot_battery, float robot_fuel, float x_pos, float y_pos, float z_pos){
        name = robot_name;
        battery = setBattery(robot_battery);
        fuel = setFuel(robot_fuel);
        x = x_pos;
        y = y_pos;
        z = z_pos;

    }

    void move(float steps){
        x += steps;
        fuel = setFuel(fuel - (steps * 10));
        battery = setBattery(battery - 5);
    }

    int recharge(int amount){
        battery = setBattery(battery - amount);
        return battery;
    }

    bool is_operational(){
        if(battery > 0 && fuel > 0){
            return true;
        }
        return false;
    }

    void status(){
        battery = setBattery(battery - 5);
        cout << "Robot Name: " << name << endl;
        cout << "Battery: " << setBattery(battery) << " | " << "Fuel: " << setFuel(fuel) << " | " << "Position: " << x << ", " << y << ", " << z << endl;
    }

};



int main(){
    Robot robot1("RoboCore 1", 100, 100.0, 0.0, 0.0, 0.0);
    Robot robot2("RoboCore 2", 100, 100.0, 0.0, 0.0, 0.0);

    
    robot1.status();
    robot1.move(1);
    robot1.status();
    robot1.recharge(5);
    robot1.is_operational();

    return 0;
}