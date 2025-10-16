#include <iostream>
using namespace std;

struct Student {
 public:
    string name;
    int age;

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main() {
    Student s1;  

    s1.name = "Saiful";
    s1.age = 20;

    s1.display();

    return 0;
} 
