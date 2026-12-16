
#include <iostream>
using namespace std;

int main() {

    // 1. While loop (Entry-controlled loop)
    cout << "While loop: ";
    int i = 1;

    while (i <= 5) {
        cout << i << " ";
        i++;
    }

    // 2. Do-while loop (Exit-controlled loop)
    cout << "\nDo-while loop: ";
    int j = 1;

    do {
        cout << j << " ";
        j++;
    } while (j <= 5);

    // 3. Finite loop using while
    cout << "\nFinite loop: ";
    int k = 1;

    while (k <= 3) {
        cout << k << " ";
        k++;
    }

    // 4. Infinite loop controlled by break
    cout << "\nInfinite loop with break: ";
    int n = 1;

    while (true) {
        cout << n << " ";

        if (n == 5) {
            break;
        }

        n++;
    }

    // 5. Continue statement
    cout << "\nContinue example: ";
    int m = 0;

    while (m < 5) {
        m++;

        if (m == 3) {
            continue;
        }

        cout << m << " ";
    }

    // 6. Break statement
    cout << "\nBreak example: ";
    int p = 1;

    while (p <= 10) {
        if (p == 4) {
            break;
        }

        cout << p << " ";
        p++;
    }

    cout << "\n";
    return 0;
}

