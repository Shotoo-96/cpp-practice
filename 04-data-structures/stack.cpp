#include <iostream>
#include <vector>
using namespace std;

class Stack {
private:
    vector<int> data;

public:
    void push(int value) { data.push_back(value); }

    void pop() {
        if (!data.empty()) data.pop_back();
        else cout << "Stack is empty" << endl;
    }

    void display() {
        cout << "Stack: ";
        for (int x : data) cout << x << " ";
        cout << endl;
    }
};

int main() {
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.display();
    s.pop();
    s.display();
    return 0;
}