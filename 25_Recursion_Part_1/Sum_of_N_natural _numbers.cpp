#include<iostream>
using namspace std;

int sum(int n){
    if(n==0){
        return 0;
    }
    else{
        return n + sum(n-1);
    }
}
int main(){
    cout << sum(6)<< endl;
    return 0;
}