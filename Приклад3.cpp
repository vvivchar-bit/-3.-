#include <iostream>
using namespace std;

class BoardItem {
public:
    virtual void action() const {
        cout << "Generic board item action" << endl;
    }

    virtual ~BoardItem() {}
};

class NumberTile : public BoardItem {
private:
    int number;

public:
    NumberTile(int n) : number(n) {}

    void action() const override {
        cout << "Tile " << number << " moves on the board" << endl;
    }
};

class FinishTile : public BoardItem {
public:
    void action() const override {
        cout << "Finish position reached" << endl;
    }
};

class GameBoard {
public:
    void processItem(const BoardItem& item) const {
        cout << "Processing item: ";
        item.action();
    }
};

int main() {
    NumberTile tile(15);
    FinishTile finish;
    GameBoard board;

    board.processItem(tile);
    board.processItem(finish);

    return 0;
}
