#include <iostream>
using namespace std;
const int* majority(const int* a, int n) {
    const int* p = a;
    int count = 0;
for (int i = 0; i < n; i++) {
        if (count == 0) p = a + i;
        if (a[i] == *p) 
            count++;
        else count--;
    }
    return p;
}
int main() {
    int n, a[50000];
    cin >> n;
    for (int i = 0; i < n; i++)
    cin >> a[i];

    cout << *majority(a, n);
}
