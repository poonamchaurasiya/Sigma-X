#include<iostream>
using namespace std;
int firstOccurence(int arr[], int n, int key){
    if(n==0){
        return -1;
    }
    if(arr[0]==key){
        return 0;
    }
    int i = firstOccurence(arr+1, n-1, key);
    if(i==-1){
        return -1;
    }
    return i+1;
}
int main(){
    int arr[5] = {1,2,3,4,5};
    int key = 3;
    cout << firstOccurence(arr, 5, key) << endl;
    return 0;
}