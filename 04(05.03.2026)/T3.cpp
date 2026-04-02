#include<iostream>
using namespace std;

int digest(int n){
    if(n / 10 == 0){
        return n;
    }
    int sum = 0;
    while(n > 0){
        sum += n%10;
        n /= 10;
    }
    return digest(sum);
}
int main()
{  
    int n;
    cin >> n;
    cout << digest(n);
    return 0;
}