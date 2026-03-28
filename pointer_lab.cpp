/*
Build a robot memory system:

1. Create a float variable fuel = 100.0
   Create a pointer to fuel
   Print both the value and memory address

2. Write a function void drain_fuel(float* fuel, float amount)
   that modifies fuel directly through the pointer
   Call it and verify fuel changed in main()

3. Create a float array of 5 sensor readings
   using a pointer to traverse the array
   Print each reading using pointer arithmetic

4. Write a function float* find_max_reading(float* readings, int size)
   that returns a pointer to the highest sensor value
   Print the max value using the returned pointer

5. Create a nullptr check:
   float* dead_sensor = nullptr
   Check if it's null before using it
   Print "Sensor offline" if null
*/
#include <iostream>

using namespace std;

void drain_fuel(float *fuel, float amount){
    (*fuel) -= amount;
}

float* find_max_reading(float* readings, int size){
    float *max = readings;
    for(int i=1; i < size; i++){
        if(readings[i] > *max){
            max = &readings[i];
        }
    }
    return max;
}

int main(){
    float fuel = 100.0;
    float *pFuel = &fuel;

    cout << "Fuel:" << fuel << " Memory address: " << pFuel << endl;

    drain_fuel(pFuel, 10);
    cout << "Fuel:" << fuel << " Memory address: " << pFuel << endl;

    float sensor_readings[5] = {1, 2, 3, 4, 5};

    int i = 0;
    int* ptrI = &i;
    while((*ptrI) < 5){
        cout << "Sensor reading: " << sensor_readings[(*ptrI)] << endl;
        (*ptrI)++;
    }

    cout << "Max value: " << *find_max_reading(sensor_readings, 5) << endl;


    float* dead_sensor = nullptr;

    if(dead_sensor == nullptr){
        cout << "Sensor offline" << endl;
    }
}


