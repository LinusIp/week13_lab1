#include <iostream>
using namespace std;
void mergeSorted(const int* a, int n, const int* b, int m, int* out) {
    const int* pa = a;
    const int* pb = b;
    const int* enda = a + n;
    const int* endb = b + m;
    int* po = out;
    while(pa < enda && pb < endb) {
        if(*pa <= *pb) { *po++ = *pa++; }
        else           { *po++ = *pb++; }
    }
    while(pa < enda) *po++ = *pa++;
    while(pb < endb) *po++ = *pb++;
}
int main() {
    int n; if(!(cin >> n)) return 0;
    int* a = new int[n];
    for(int i=0;i<n;++i) cin >> a[i];

    int m; cin >> m;
    int* b = new int[m];
    for(int i=0;i<m;++i) cin >> b[i];
    int* out = new int[n + m];
    mergeSorted(a, n, b, m, out);
    for(int i=0;i<n+m;++i) {
        if(i) cout << ' ';
        cout << out[i];
    }
    cout << '\n';
    delete[] a; delete[] b; delete[] out;
    return 0;
}
