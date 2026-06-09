#include <iostream>
#include <assert.h>

class Test
{
public:
    void show()
    {
        std::cout << "Hello, World!" << std::endl;
    }
};

void Func(Test* test)
{
    assert(test != nullptr);
    test->show();
}

class Weapon
{
public:
    void Use(){}
};

class Player
{
    std::shared_ptr<Weapon> weapon;
public:
    Player(std::shared_ptr<Weapon> weapon1) : weapon(std::move(weapon1))
    {
        std::cout << weapon.use_count() << std::endl;
        std::cout << weapon1.use_count() << std::endl;
    }
    void Attack()
    {
        if (weapon) weapon->Use();
    }
};




int main()
{
    auto wp = std::make_shared<Weapon>();

    // コピー(参照カウント +1)
    Player p(wp);
    // ムーブ(所有権を移動)
    Player q(std::move(wp));
    return 0;
}
