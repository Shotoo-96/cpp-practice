#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<string> q;
    q.push("Festo");
    q.push("Amina");
    q.push("John");

    cout << "Serving customers:" << endl;
    while (!q.empty()) {
        cout << "- " << q.front() << endl;
        q.pop();
    }
    return 0;
}