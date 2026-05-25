#include<iostream>

using namespace std;

void fibonacciSeries(int k){
    int next = 0,i,a = 0, b = 1;
    
    if(k <= 0)
        return;
    
    for(i = 0; i < k; i++){
        cout<<a<<" ";
        next = a+b;
        a = b;
        b = next;
    }
}

int main(){

    int k;
    cout<<"Enter the number of elements in series: ";
    cin>>k;
    fibonacciSeries(k);
    cout<<endl;
    return 0;
}