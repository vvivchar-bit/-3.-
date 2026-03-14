#include <iostream>
using namespace std;

class GameElement {
public:
    virtual void draw() const {
        cout << "Drawing generic game element" << endl;
    }

    virtual ~GameElement() {}
};

class Tile : public GameElement {
private:
    int value;

public:
    Tile(int v) : value(v) {}

    void draw() const override {
        cout << "Drawing tile with value: " << value << endl;
    }
};

class EmptyCell : public GameElement {
public:
    void draw() const override {
        cout << "Drawing empty cell" << endl;
    }
};

void renderElement(GameElement* element) {
    element->draw();
}

int main() {
    Tile tile(8);
    EmptyCell empty;

    renderElement(&tile);
    renderElement(&empty);

    return 0;
}