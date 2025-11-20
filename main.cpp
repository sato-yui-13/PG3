#include <cstdio>

using namespace std;

class Animal {  // 動物クラス
public:
    // 鳴く関数（純粋仮想関数）
    virtual void sound() const = 0;
};

class Dog : public Animal {  // 犬クラス
public:
    void sound() const override {
        printf("イヌ鳴き声：ワン\n");
    }
};

class Cat : public Animal {  // 猫クラス
public:
    void sound() const override {
        printf("ネコ鳴き声:ニャー\n");
    }
};

int main() {

    Animal* animal1 = new Dog();  // 動物クラスのポインタで犬クラスを指す
    Animal* animal2 = new Cat();  // 動物クラスのポインタで猫クラスを指す

    animal1->sound();  // 犬が鳴く
    animal2->sound();  // 猫が鳴く

    delete animal1;
    delete animal2;

    return 0;
}
