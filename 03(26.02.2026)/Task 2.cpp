#include<iostream>
#include<vector>
#include<cstdlib>
#include<ctime>
#define S -999

using namespace std;

void shuffle(vector<int> &h){
    int a, b;
    for(int i = 0; i < 100; i++){
        a = rand()%10;
        b = rand()%10;
        swap(h[a],h[b]);
    }
}
void insert(vector<int> &x, int number, int i = 0){
    if(i >= x.size())   return;
    if(x[i] == S){
        x[i] = number;
        return;
    }
    if(x[i] > number)insert(x,number, i*2+1);
    else insert(x,number,i*2+2);
}
int height(vector<int> &x, int i = 0){
    if(i >= x.size() || x[i] == S)  return 0;
    return 1 + max(height(x,i*2+1),height(x,i*2+2));
}
int main()
{
    srand(time(0));
    vector<int> h(10);
    for(int i = 0; i < 10; i++){
        h[i] = rand()%100;
    }
    for(int i = 1; i <= 10; i++){
        vector<int> x(1024,S);
        shuffle(h);
        for(int i = 0; i < 10; i++){
            insert(x,h[i],0);
        }
        int hi = height(x, 0);
        cout << "For Round "<< i << " height is "<<hi<<endl;
    }
    return 0;
}