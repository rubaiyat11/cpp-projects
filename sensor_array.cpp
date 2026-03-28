/*
Using std::vector and lambdas:
- Create vector<float> of 10 sensor readings
- Add readings using push_back()
- Use a lambda to filter readings above threshold 3.0
- Use a lambda to calculate average of all readings
- Use function pointer to a process_reading(float) function
  that normalizes value between 0 and 1
- Apply it to every element and print results
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

float process_reading(float value){
    return value / 8.0;
}

int main(){

    vector<float> sensor_readings = {0,0.5,1,2,3,4,5,6,7,8};
    sensor_readings.push_back(11);

    auto filter = [](float value) {if(value>3.0){cout << value << endl;}};

    float sum = 0;
    auto add_to_sum = [&sum](float value){sum += value;};

    float (*fp)(float) = process_reading;

    cout << "Reading above 3.0" << endl;
    for_each(sensor_readings.begin(), sensor_readings.end(), add_to_sum);

    for_each(sensor_readings.begin(), sensor_readings.end(), add_to_sum);
    cout << "Average: " << sum / sensor_readings.size() << endl;

    cout << "Normalized readings:" << endl;
    for(float val : sensor_readings){
        cout << fp(val) << endl;
    }

    return 0;
}