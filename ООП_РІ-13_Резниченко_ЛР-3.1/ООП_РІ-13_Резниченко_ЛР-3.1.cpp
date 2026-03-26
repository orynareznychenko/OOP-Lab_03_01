#include "Long.h"

int main() {
    Pair p1(10, 20);
    Pair p2;
    Long l1(5, 1000);
    Long l2(1, 2000);

    cout << "Enter p2:" << endl;
    cin >> p2;

    cout << "p1: " << p1 << endl;
    cout << "p1 + p2 = " << (p1 + p2) << endl;

    cout << "\nl1: " << l1 << endl;
    cout << "l2: " << l2 << endl;

    Long lSum = l1 + l2;
    Long lSub = l1 - l2;
    Long lMul = l1 * l2;

    cout << "Long Sum: " << lSum << endl;
    cout << "Long Sub: " << lSub << endl;
    cout << "Long Mul: " << lMul << endl;

    Pair result = ProcessPair(l1);
    cout << "Processed: " << result << endl;

    Pair* arr = new Pair[2];
    arr[0] = p1;
    arr[1] = l1;

    for (int i = 0; i < 2; i++) {
        cout << "Array[" << i << "]: " << (string)arr[i] << endl;
    }

    delete[] arr;
    return 0;
}