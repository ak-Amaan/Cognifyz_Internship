#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void bubbleSort(vector<int>& v,char c){
    int size = v.size(),i,j;
    for(i = 0; i < size - 1; i++){
        for(j = 0; j < size - i - 1; j++){
            if( c == 'a'){
                if(v[j] > v[j+1])
                    swap(v[j],v[j+1]);
            }else if(c == 'd'){
                if(v[j] < v[j+1])
                    swap(v[j],v[j+1]);
            }
        }
    }
}

void printVec(const vector<int> v){
    for(auto a: v)
        cout<<a<<" ";
    cout<<endl;
}

int main(){
    vector<int> vec;
    int size,ele;
    char c;
    cout<<"Enter the size of vector: ";
    cin>>size;
    cout<<"Enter the elements: ";
    for(int i = 0; i < size; i++){
        cin>>ele;
        vec.push_back(ele);
    }
    cout<<"For assending enter a, descending enter d : ";
    cin>>c;
    bubbleSort(vec,c);
    printVec(vec);

    return 0;
}