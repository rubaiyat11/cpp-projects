#include <iostream>
using namespace std;

/*
string robot_status(string name){

    int battery = 100;
    int fuel = 80;
    int position = 0;
    int robot_status[] = {battery, fuel, position};

    if(battery > 0 && fuel > 0){
        bool is_operational = true;
    } else if(battery > 0 && fuel <= 0){
        cout << "Out of fuel" << endl;
    } else if(battery <= 0 && fuel > 0 ){
        cout << "Out of battery" << endl;
    } else {
        bool is_operational = false;
    }

    return name;
}


int main(){

    cout << robot_status("Robocore");

    return 0;
}
*/

/*
//Classes
class Log{
private:
    int m_LogLevel;
public:
    void SetLevel(int level){
        m_LogLevel = level;
    }
    void Warn(const char* message){

    }
}


int main(){
    Log log;
    log.SetLevel(logLevelWarning);
    log.Warn(Hello!);
    return 0;
}
*/
//Classes fr
class Robot {
    public:
        string robot_name;
        int robot_battery;
        int robot_fuel;
        int robot_position;

        Robot(string name, int battery, int fuel, int position){
            robot_name = name;
            robot_battery = battery;
            robot_fuel = fuel;
            robot_position = position;
        }
};

int main(){
    
    Robot robot1("RoboCore", 100, 80, 0);
    
    cout << robot1.robot_name << endl;

    return 0;
}

