#include <iostream>
#include <cstring>

using namespace std;

class Person {
protected:
    char* name;
    int age;
    double weight;

public:
    Person() {
        name = new char[1];
        name[0] = '\0';
        age = 0;
        weight = 0;
    }

    Person(const char* n, int a, double w) {
        name = new char[strlen(n) + 1];
        strcpy(name, n);
        age = a;
        weight = w;
    }

    ~Person() {
        delete[] name;
    }

    void setAge(int a) {
        age = a;
    }

    void display() const {
        cout << "Ім'я: " << name << endl;
        cout << "Вік: " << age << endl;
        cout << "Вага: " << weight << endl;
    }
};

class Pupil : public Person {
private:
    int year;

public:
    Pupil() : Person() {
        year = 1;
    }

    Pupil(const char* n, int a, double w) : Person(n, a, w) {
        year = 1;
    }

    Pupil(const char* n, int a, double w, int y) : Person(n, a, w) {
        year = y;
    }

    ~Pupil() {
    }

    void setYear(int y) {
        year = y;
    }

    void display() const {
        Person::display();
        cout << "Рік навчання: " << year << endl;
    }
};

int main() {
    cout << "Person (конструктор за замовчуванням):" << endl;
    Person p1;
    p1.display();

    cout << endl << "Person (з параметрами):" << endl;
    Person p2("Oleh Kovalenko", 35, 80.5);
    p2.display();

    cout << endl << "Pupil (конструктор за замовчуванням):" << endl;
    Pupil s1;
    s1.display();

    cout << endl << "Pupil (3 параметри):" << endl;
    Pupil s2("Ivan Petrenko", 14, 52.3);
    s2.display();

    cout << endl << "Pupil (4 параметри):" << endl;
    Pupil s3("Maria Shevchenko", 15, 48.7, 9);
    s3.display();

    cout << endl << "Зміна віку і класу для Pupil:" << endl;
    s3.setAge(16);
    s3.setYear(10);
    s3.display();

    return 0;
}
