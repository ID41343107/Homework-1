#include <iostream>
using namespace std;

int Ackermann(int m, int n) {
    if (m == 0) return n + 1; //if m=0,n+1
    else if (n == 0) return Ackermann(m - 1, 1); //if n=0,A(m-1,n)
    else return Ackermann(m - 1, Ackermann(m, n - 1)); //otherwise , A(m-1,A(m,n-1))
}

int main() {
    int m, n;
    cout << "¿é¤J m ©M n : ";
    while (cin >> m >> n) {
        cout << "Ackermann(" << m << ", " << n << ") = " << Ackermann(m, n) << endl;
        cout << "¿é¤J m ©M n : ";
    }
    return 0;

}
