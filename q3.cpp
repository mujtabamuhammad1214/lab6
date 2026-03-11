#include <iostream>
using namespace std;

class Position
{
protected:
    int x, y, z;

public:
    Position(int a, int b, int c)
    {
        x = a;
        y = b;
        z = c;
    }

    void displayPosition()
    {
        cout << "Position (x, y, z): " << x << ", " << y << ", " << z << endl;
    }
};

class Health
{
protected:
    int health;

public:
    Health(int h)
    {
        health = h;
    }

    void displayHealth()
    {
        cout << "Health: " << health << endl;
    }
};
class Character : public Position, public Health
{
private:
    string ability;

public:
    Character(int a, int b, int c, int h, string ab)
        : Position(a, b, c), Health(h)
    {
        ability = ab;
    }

    void display()
    {
        cout << "Character Information:" << endl;
        displayPosition();
        displayHealth();
        cout << "Special Ability: " << ability << endl;
    }
};

int main()
{
    Character hero(10, 20, 5, 100, "Sword Attack");

    hero.display();

    return 0;
}