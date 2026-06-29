#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,2,5,6};
    int max = 0;
    for(int i = 0; i < 4; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }
    cout << max;

    return 0;
}