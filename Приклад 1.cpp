#include <iostream>
using namespace std;

class GameObject {
public:
    virtual void showInfo() const {
        cout << "Game object in puzzle game" << endl;
    }

    virtual ~GameObject() {}
};

class Tile : public GameObject {
private:
    int number;

public:
    Tile(int n) : number(n) {}

    void showInfo() const override {
        cout << "Tile number: " << number << endl;
    }
};

int main() {
    GameObject* obj = new Tile(5);
    obj->showInfo();

    delete obj;
    return 0;
}
