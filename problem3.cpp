#include <iostream>
#include <string>
#include <vector>
using namespace std;
int countValid(int** arr, int size) {
    int count = 0;
    int** end = arr + size;
    for(int** p = arr; p < end; ++p) {
        if(*p != nullptr) ++count;
    }
    return count;
}
int main() {
    int n;
    if(!(cin >> n)) return 0;
    vector<int*> pointers(n, nullptr);
    for(int i=0;i<n;++i) {
        string tok; cin >> tok;
        if(tok == "-" ) {
            pointers[i] = nullptr;
        } else {
            int val = stoi(tok);
            pointers[i] = new int(val);
        }
    }
    cout << countValid(pointers.data(), n) << '\n';
    for(int* p : pointers) delete p;
    return 0;
}
