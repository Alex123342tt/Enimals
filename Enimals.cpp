// Enimals.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <Windows.h>
using namespace std;

class Pet {
protected:
    string name;
    int age;
public:
    Pet(const string& n, int a) : name(n), age(a) {}
    virtual ~Pet() {}

    virtual void Show() {
        cout << "Ім'я: " << name << ", Вік: " << age << endl;
    }

    virtual void Sound() = 0;
    virtual void Type() = 0;
};

//---------------------------

class Dog : public Pet {
private:
    string breed;
    string favoriteToy;
public:
    Dog(const string& n, int a, const string& b, const string& ft)
        : Pet(n, a), breed(b), favoriteToy(ft) {
    }

    void Show() override {
        cout<< "  Ім'я: " << name
            << "\n  Вік: " << age
            << "\n  Порода: " << breed
            << "\n  Улюблена іграшка: " << favoriteToy << endl;
    }

    void Sound() override {
        cout << name << " каже: Гав" << endl;
    }

    void Type() override {
        cout << "\nТип: Собака" << endl;
    }
};

//---------------------------

class Cat : public Pet {
private:
    string color;
    string favoriteActiviti;
public:
    Cat(const string& n, int a, const string& c, const string& fa)
        : Pet(n, a), color(c), favoriteActiviti(fa) {
    }

    void Show() override {
       cout << "  Ім'я: " << name
            << "\n  Вік: " << age
            << "\n  Колір: " << color
            << "\n  Улюблене заняття: " << favoriteActiviti << endl;
    }

    void Sound() override {
        cout << name << " каже: Мяу" << endl;
    }

    void Type() override {
        cout << "\nТип: Кішка" << endl;
    }
};

//---------------------------

class Parrot : public Pet {
private:
    string species;
    string peculiarti;
public:
    Parrot(const string& n, int a, const string& s, const string& pa)
        : Pet(n, a), species(s), peculiarti(pa) {
    }

    void Show() override {
       cout << "  Ім'я: " << name
            << "\n  Вік: " << age
            << "\n  Вид: " << species
            << "\n  Особливість: " << peculiarti << endl;
    }

    void Sound() override {
        cout << name << " каже: Привіт" << endl;
    }

    void Type() override {
        cout << "\nТип: Папуга" << endl;
    }
};

//---------------------------

class Hamster : public Pet {
private:
    string color;
    string favoriteFood;
public:
    Hamster(const string& n, int a, const string& c, const string& ff)
        : Pet(n, a), color(c), favoriteFood(ff) {
    }

    void Show() override {
        cout<< "  Ім'я: " << name
            << "\n  Вік: " << age
            << "\n  Колір: " << color
            << "\n  Улюблена їжа: " << favoriteFood << endl;
    }

    void Sound() override {
        cout << name << " каже: Пі-пі" << endl;
    }

    void Type() override {
        cout << "\nТип: Хом’як" << endl;
    }
};

//---------------------------

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Dog dog("Бобік", 9, "Вовкодав", "Фрізбі");
    Cat cat("Мурка", 3, "Синьо-жовта", "Гризти провід");
    Parrot parrot("Джек", 2, "Ара", "Одноногий");
    Hamster hamster("Пух", 1, "Білий", "Насіння");

    Pet* pets[] = { &dog, &cat, &parrot, &hamster };

    for (Pet* p : pets) {
        p->Type();
        p->Show();
        p->Sound();
        cout << "--------------------------" << endl;
    }
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
