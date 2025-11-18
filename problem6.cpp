#include <iostream>
#include <string>
using namespace std;
void printIfValid(int* p) {
    if(p == nullptr) cout << "null";
    else cout << *p;
}
int main() {
    string token;
    bool first = true;
    while(cin >> token) {
        if(!first) cout << ", ";
        if(token == "n" || token == "N") {
            int* p = nullptr;
            printIfValid(p);
        } else {
            int val = stoi(token);
            int* p = new int(val);
            printIfValid(p);
            delete p;
        }
        first = false;
    }
    cout << '\n';
    return 0;
}
