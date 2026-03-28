#include <iostream>
using namespace std;


int main(){

    string robot_name;
    cout << "What is your robot's name? ";
    getline(cin, robot_name);

    int battery = 100;
    float fuel = 100;
    float x = 0;
    float y = 0;
    float z = 0;
    bool is_operational = true;

    cout << "Your robot's name is " << robot_name << endl;
    cout << "Battery: " << battery << " | " << "Fuel: " << fuel << " | " << "x, y, z: " << x << "," << y << "," << z << endl;
    cout << "Your robot is ready to operate" << endl;
    return 0;
}