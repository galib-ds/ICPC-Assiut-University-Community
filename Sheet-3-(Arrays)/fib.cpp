#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long first = 0, second = 1;

    for (int i = 0; i < n; ++i) {
        //cout << first << (i + 1 < n ? ", " : "\n");
        long long next = first + second;
        first = second;
        second = next;
    }

    cout << second << endl;

    return 0;
}
