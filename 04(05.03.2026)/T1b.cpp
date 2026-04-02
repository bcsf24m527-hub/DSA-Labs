#include<iostream>
using namespace std;

bool PerfectSquare(int n , int i){
    if(i*i > n) return 0;
    if(i*i == n)    return 1;
    return PerfectSquare(n,i+1);
}
int main()
{
    int n;
    cout << "Enter n: ";
    cin >> n;
    if(PerfectSquare(n,1)){
        cout << n << " is perfect square\n";
    }
    else 
        cout << n << " is not perfect square\n";
    return 0;
}