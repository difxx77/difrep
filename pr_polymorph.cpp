#include <iostream>
#include <string>

using namespace namespace std;

class Animal {
protected:
    string name;
public:
    Animal(string n) : name(n) {}

    virtual void makeSound() const {
        cout << name << " издает неизвестный звук" << endl;
    }

    virtual void move() const = 0;

    virtual ~Animal() {
        cout << "Объект уничтожен" << endl;
    }
};

class Cat : public Animal {
public:
    Cat(string n) : Animal(n) {}

    void makeSound() const override {
        cout << name << " говорит мяу" << endl;
    }

    void move() const override {
        cout << name << " крадется " << endl;
    }
};

class Dog : public Animal {
protected:
    string breed;
public:
    Dog(string n, string b) : Animal(n), breed(b) {}

    void makeSound() const override {
        cout << name << " (порода: " << breed << ") гавкает " << endl;
    }

    void move() const override {
        cout << name << " бегает за игрушкой" << endl;
    }
};

class Bird : public Animal {
protected:
    bool canFly;
public:
    Bird(string n, bool fly) : Animal(n), canFly(fly) {}

    void makeSound() const override {
        cout << name << " чирикает " << endl;
    }

    void move() const override {
        if (canFly) {
            cout << name << "летает" << endl;
        }
        else {
            cout << name << " прыгает " << endl;
        }
    }
};

void animalShow(Animal* animal) {
    animal->makeSound();
    animal->move();
}

int main() {
    const int ZOO_SIZE = 4;

    Animal* zoo[ZOO_SIZE];

    zoo[0] = new Cat("Муся");
    zoo[1] = new Dog("Шухлятка", "Бульдог");
    zoo[2] = new Bird("Топтыжка", true);
    zoo[3] = new Bird("Синица", false);

    cout << "Демонстрация животных" << endl;
    for (int i = 0; i < ZOO_SIZE; i++) {
        animalShow(zoo[i]);
        cout << endl;
    }

    cout << "Удаление объектов" << endl;
    for (int i = 0; i < ZOO_SIZE; i++) {
        delete zoo[i];
    }

    return 0;
}