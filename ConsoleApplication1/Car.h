#pragma once
#include <iostream>
#include <string>

using namespace std;

class Car 
{
private:
    string name;
    int year;
    double engineVolume;
    double price;

public:
    Car();
    Car(const string& name, int year, double engineVolume, double price);
    Car(const Car& other);

    string getName() const;

    int getYear() const;

    double getEngineVolume() const;
    double getPrice() const;

    void setName(const string& name);
    void setYear(int year);
    void setEngineVolume(double volume);
    void setPrice(double price);
    void print() const;
};