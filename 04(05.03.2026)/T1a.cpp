#include<iostream>
using namespace std;

bool isPowerTwo(int n){
    if(n == 1)  return 1;
    if(n <= 0 || n%2){
        return 0;
    }
    return isPowerTwo(n/2);
}
int main()
{   
    int n;
    cout << "Enter n: ";
    cin >> n;
    if(isPowerTwo(n)){
        cout << n << " is power of two\n";
    }
    else 
        cout << n << " is not power of two\n";
    return 0;
}