#include <iostream>
#include <string>
using namespace std;

long long factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

long long fibonacci(int n) {
    if (n <= 1) return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int sumToN(int n) {
    if (n <= 0) return 0;
    return n + sumToN(n - 1);
}

string reverseString(const string& s, int i) {
    if (i < 0) return "";
    return s[i] + reverseString(s, i - 1);
}

int binarySearch(const int a[], int low, int high, int target) {
    if (low > high) return -1;
    int mid = low + (high - low) / 2;
    if (a[mid] == target) return mid;
    if (target < a[mid]) return binarySearch(a, low, mid - 1, target);
    return binarySearch(a, mid + 1, high, target);
}

void hanoi(int n, char from, char to, char aux) {
    if (n == 0) return;
    hanoi(n - 1, from, aux, to);
    cout << "Move disk " << n << " from " << from << " to " << to << '\n';
    hanoi(n - 1, aux, to, from);
}

int main() {
    cout << "5! = " << factorial(5) << '\n';
    cout << "Fibonacci(7) = " << fibonacci(7) << '\n';
    cout << "Sum 1..5 = " << sumToN(5) << '\n';
    cout << "Reverse of hello = " << reverseString("hello", 4) << '\n';

    int a[] = {2, 4, 6, 8, 10};
    cout << "Index of 8 = " << binarySearch(a, 0, 4, 8) << '\n';

    cout << "Tower of Hanoi for 3 disks:\n";
    hanoi(3, 'A', 'C', 'B');
}
