#include <iostream>
using namespace std;


float calculate_fuel_cost(int steps, int speed){
    float fuel_cost = steps * speed * 0.1;

    return fuel_cost;
}

int calculate_batter_drain(string command){
    if(command == "move"){
        int battery_cost = 5;
        return battery_cost;

    } else if(command == "scan"){
        int battery_cost = 10;
        return battery_cost;
    } else if(command == "status"){
        int battery_cost = 2;
        return battery_cost;
    } else {
        return 0;
    }
}

bool is_operational(int battery, float fuel){
    if(battery > 0 && fuel > 0){
        return true;
    } else{
        return false;
    }
}

void status(string name, int battery, float fuel, float x, float y, float z){
    cout << "Your robot's name is " << name << endl;
    cout << "Battery: " << battery << " | " << "Fuel: " << fuel << " | " << "x, y, z: " << x << "," << y << "," << z << endl;
}

int main(){
    string name = "RoboCore";
    int battery = 100;
    float fuel = 100;
    string command;

    int i = 0;
    while(i <5 && is_operational(battery, fuel)){
        if(is_operational){
            cout << "What is your command? ";
            cin >> command ;
            battery -= calculate_batter_drain(command);
            fuel -= calculate_fuel_cost(1, 1);
            status(name, battery, fuel, 0, 0, 0);
            i++;
        } else{
            cout << "Your system is not operational." << endl;
            break;
        }
        
    }

    return 0;
}