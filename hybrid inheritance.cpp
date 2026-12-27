#include<iostream>
#include<string>
using namespace std;

class person {
protected:
    string name;
    int age;

public:
    person(string n, int a) {
        name = n;
        age = a;
    }
};

class teachers : public person {
protected:
    string sub;

public:
    teachers(string n, int a, string s) : person(n, a) {
        sub = s;
    }
};

class admission : public person {
protected:
    string depart;

public:
    admission(string n, int a, string d) : person(n, a) {
        depart = d;
    }
};

class Faculty : public teachers, public admission {
private:
    int totalfaculty;

public:
    Faculty(string n, int a, string s, string d, int total)
        : teachers(n, a, s),
          admission(n, a, d) {

        totalfaculty = total;
    }

    void Showdata() {
        cout << "-------- Staff ---------" << endl;

        cout << "Name: " << teachers::name << endl;
        cout << "Age: " << teachers::age << endl;
        cout << "Subject: " << sub << endl;
        cout << "Department: " << depart << endl;
        cout << "Total Faculty: " << totalfaculty << endl;
    }
};

int main() {
    Faculty f("Komail Abbas", 21, "Software Engineering",
              "Computing Department", 31);

    f.Showdata();

    return 0;
}