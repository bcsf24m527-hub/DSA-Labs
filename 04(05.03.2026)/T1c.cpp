#include<iostream>
using namespace std;

int Powerx(int n,int ans, int x, int i = 0){
    if(i == x){
        return ans;
    }
    return Powerx(n, ans*n, x, i+1);
}
int main()
{
    int n,x;
    cout << "Enter n: ";
    cin >> n;
    cout << "Enter x: ";
    cin >> x;
    cout << n << " power "<<x << " is "<<Powerx(n,1,x);
    return 0;
}