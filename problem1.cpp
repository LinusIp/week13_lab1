#include <iostream>
using namespace std;
void setToHundred(int** p) {
    **p = 100;


}
int main() {
    int x;
    cin >> x;
    int* value = new int;
    *value = 0;

    int** pp = &value;
    setToHundred(pp);

    cout << *value << endl;

    delete value;
    return 0;




}