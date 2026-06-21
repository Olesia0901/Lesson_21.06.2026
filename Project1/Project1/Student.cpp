#pragma once
#include<iostream>
using namespace std;

class Student
{
private:
    string name;
    string phone;
    int age;

public:
    Student()
    {
        this->name = "";
        this->phone = "";
        this->age = 18;
    }
};
