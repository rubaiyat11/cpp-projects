/*
Build a sensor data processing pipeline using 
vectors, lambdas and function pointers together:

1. Create vector<float> with 10 sensor readings:
   {1.2, 4.5, 0.3, 7.8, 2.1, 5.6, 3.3, 8.9, 1.7, 6.4}

2. Write a regular function:
   float normalize(float val) 
   that divides value by 10.0 to get 0-1 range

3. Create a function pointer to normalize

4. Using for_each and a lambda, print all readings 
   above threshold 3.0 with label "HIGH:"

5. Using for_each and a lambda with [&] capture,
   calculate the average of all readings

6. Using for_each and the function pointer,
   apply normalize to each reading and store 
   results in a new vector<float> called normalized

7. Print all normalized readings

8. Using a lambda, find and print the max reading
   from the original vector
*/
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

float normalize(float val){
    return val / 10.0;
}


int main(){

    vector<float> sensor_readings = {1.2, 4.5, 0.3, 7.8, 2.1, 5.6, 3.3, 8.9, 1.7, 6.4};

    float (*fp)(float) = normalize;

    vector<float> normalized;
    for(float val : sensor_readings){
        normalized.push_back(fp(val));
    }
    for(float n : normalized){
        cout << n << endl;
    }
    
    auto filter = [](float value){
        if(value > 3.0){cout << "HIGH: " << value << endl;}
    };
    
    for_each(sensor_readings.begin(), sensor_readings.end(), filter);

    float sum = 0.0;
    auto average = [&sum](float val){
        sum += val;
    };

    for_each(sensor_readings.begin(), sensor_readings.end(), average);

    cout << "Average: " << sum / sensor_readings.size() << endl;

    float max_val = 0;
    for_each(sensor_readings.begin(), sensor_readings.end(), [&max_val](float val){
        if(val > max_val) max_val = val;
    });
    cout << "Max: " << max_val << endl;

    return 0;
}
