#include<iostream>

using namespace std;

void merge(int arr1[], int n, int arr2[], int m, int arr3[]){
    int i = 0, j = 0, k = 0;
    while(i < n && j < m ){
        if(arr1[i] < arr2[j] ){
            arr3[k++] = arr1[i++];
        }
        else{
            arr3[k++] = arr2[j++];
        }
    }
    while(i < n){
        arr3[k++] = arr1[i++];
    }
    while(j < m){
        arr3[k++] = arr2[j++];
    }
}

void print(int ans[], int n){
    for(int i = 0; i < n; i++){
        cout << ans[i] << " ";
    }cout << endl;
}


int main(){
    int arr1[7] = {2,5,7,9,12,16,18};
    int arr2[5] = {1,3,6,8,10};
    int arr3[12] = {0};

    merge(arr1, 7, arr2, 5, arr3);

    print(arr3, 12);

    return 0;
}