#include <iostream>
using namespace std;
void fixNeg(int* arr, int size) {
    int* end = arr + size;
    for(int* p = arr; p < end; ++p) {
        if(*p < 0) *p = 0;
    }
}
int main() {
    int n;
    if(!(cin >> n)) return 0;
    int* a = new int[n];
    for(int i=0;i<n;++i) cin >> a[i];
    fixNeg(a, n);
    for(int i=0;i<n;++i){
        if(i) cout << ' ';
        cout << a[i];
    }
    cout << '\n';
    delete[] a;
    return 0;
}
