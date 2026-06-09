#include <iostream>
#include <assert.h>

//class Test
//{
//public:
//    void show()
//    {
//        std::cout << "Hello, World!" << std::endl;
//    }
//};
//
//void Func(Test* test)
//{
//    assert(test != nullptr);
//    test->show();
//}

class Weapon
{
public:
    void Use(){}
};

//class Player
//{
//    std::shared_ptr<Weapon> weapon;
//public:
//    Player(std::shared_ptr<Weapon> weapon1) : weapon(std::move(weapon1))
//    {
//        std::cout << weapon.use_count() << std::endl;
//        std::cout << weapon1.use_count() << std::endl;
//    }
//    void Attack()
//    {
//        weapon->Use();
//    }
//};

class Sword : public Weapon {};

class Player
{
    Weapon* weapon = nullptr;
    std::shared_ptr<Weapon> weapon = std::make_shared<Weapon>();
public:
    void Attack()
    {
        if (weapon) weapon->Use();
    }
};

int main()
{
    //auto wp = std::make_shared<Weapon>();

    //// コピー(参照カウント +1)
    //Player p(wp);
    //// ムーブ(所有権を移動)
    //Player q(std::move(wp));
    //return 0;

    //auto a = std::make_shared<Player>(std::make_shared<Weapon>());

    //std::cout << "a: " << a.use_count() << std::endl;

    //auto b = a;

    //std::cout << "a: " << a.use_count() << std::endl;
    //std::cout << "b: " << b.use_count() << std::endl;


    //auto c = std::move(a);

    //std::cout << "a: " << a.use_count() << std::endl;
    //std::cout << "b: " << b.use_count() << std::endl;
    //std::cout << "c: " << c.use_count() << std::endl;

    /*assert(a != nullptr);
    a->Attack();*/

    //auto sword = std::make_shared<Sword>();
    //Player p1(std::move(sword));
    //std::cout << "sword: " << sword.use_count() << std::endl;
}
