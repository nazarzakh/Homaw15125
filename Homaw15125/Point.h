#pragma once
#include <iostream>
#include <string>
using namespace std;

class Student
{
    string name;
    string surname;
    int age;
    double Average;
    int year;

public:
    Student();
    Student(string n, string s, int a, double Av, int y);
    void Print();
    void Input();

    string GetName() const { return name; }
    string GetSurname() const { return surname; }
    int GetAge() const { return age; }
    int GetYear() const { return year; }

    void SetName(const string& n);
    void SetSurname(const string& s);
    void SetAge(int a);
    void SetAverage(double Av);
    void SetYear(int y);
};

Student::Student()
{
    name = "";
    surname = "";
    age = 0;
    Average = 0.0;
    year = 0;
}

Student::Student(string n, string s, int a, double Av, int y)
{
    SetName(n);
    SetSurname(s);
    SetAge(a);
    SetAverage(Av);
    SetYear(y);
}

void Student::Print()
{
    cout << "N: " << name << "\t"
        << "S: " << surname << "\t"
        << "A: " << age << "\t"
        << "Avg: " << Average << "\t"
        << "Y: " << year << endl << endl;
}

void Student::Input()
{
    string n, s;
    int a, y;
    double Av;

    cout << "Name: ";
    cin >> n;
    cout << "Surn: ";
    cin >> s;
    cout << "Age: ";
    cin >> a;
    cout << "Avg: ";
    cin >> Av;
    cout << "Year: ";
    cin >> y;

    try {
        SetName(n);
        SetSurname(s);
        SetAge(a);
        SetAverage(Av);
        SetYear(y);
    }
    catch (const char* e) {
        cerr << "Err: " << e << endl;
    }
}

void Student::SetName(const string& n)
{
    if (n.empty())
        throw "Name is empty!";
    name = n;
}

void Student::SetSurname(const string& s)
{
    if (s.empty())
        throw "Surname is empty!";
    surname = s;
}

void Student::SetAge(int a)
{
    if (a < 17 || a > 65)
        throw "Age must be 17-65";
    age = a;
}

void Student::SetAverage(double Av)
{
    if (Av < 0 || Av > 100)
        throw "Avg must be 0-100";
    Average = Av;
}

void Student::SetYear(int y)
{
    if (y < 1 || y > 5)
        throw "Year must be 1-5";
    year = y;
}
