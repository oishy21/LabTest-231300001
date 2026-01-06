#include<bits/stdc++.h>
using namespace std;

// Prothom N-ti prime number ber korar function
void oishy_1(int n) {
    int count = 0; // Koyti prime number pawa gelo tar count
    int num = 2;   // Prothom prime number 2 theke shuru hobe

    while (count < n) {
        bool isPrime = true;
        for (int i = 2; i <= sqrt(num); i++) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }
        if (isPrime) {
            cout << num << " ";
            count++;
        }
        num++;
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Enter the number n: ";
    cin >> n;

    // Function-ke call kora
    oishy_1(n);

    return 0;
}
