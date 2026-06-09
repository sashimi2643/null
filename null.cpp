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

int main()
{
    Func(new Test());
    Func(nullptr);
}
