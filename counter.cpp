#include <iostream>
using namespace std;

class Counter {
private:
    int count;
public:
    Counter() {
        count = 0;
    }
    void increment() {
        count++;
    }
    void decrement() {
        count--;
    }
    int getCount() {
        return count;
    }
};

int main() {
    Counter c;
    cout << "Initial: " << c.getCount() << endl;
    c.increment();
    c.increment();
    c.increment();
    cout << "After 3 increments: " << c.getCount() << endl;
    c.decrement();
    cout << "After 1 decrement: " << c.getCount() << endl;
    return 0;
}
