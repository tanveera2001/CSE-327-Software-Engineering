#include <iostream>
#include <memory>
#include <utility>


class Strategy
{
public:
    virtual void execute() = 0;
    virtual ~Strategy() = default;
};

class Context
{
public:
    void setStrategy(Strategy *s)
    {
        strat = s;
    }

    void strategy()
    {
        if(strat)
        {
            strat->execute();
        }
    }

private:
    Strategy *strat;

};

class Strategy1 : public Strategy
{
public:
    void execute() { std::cout << "Strategy1 executed\n"; }
};

class Strategy2 : public Strategy
{
public:
    void execute() { std::cout << "Strategy2 executed\n"; }
};

class Strategy3 : public Strategy
{
public:
    void execute() { std::cout << "Strategy3 executed\n"; }
};


int main()
{
    Context k;

    k.setStrategy(new Strategy1());
    k.strategy();

    k.setStrategy(new Strategy2());
    k.strategy();

    k.setStrategy(new Strategy3());
    k.strategy();
}
