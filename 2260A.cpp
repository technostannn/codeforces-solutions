#include <bits/stdc++.h>
using namespace std;

int count(int* arr, int n, int k){
    int count = 0;
    for(int i=1;i<n-1;i++){
        if(arr[i] == k){
            count++;
        }
    }
    return count;
}
int main(){
    int n;
    cin >> n;
    for(int i=0;i<n;i++){
        int p;
        cin >> p;
        int arr[p];
        for(int j=0;j<p;j++){
            cin >> arr[j];
        }
        if(arr[0]==0 && arr[p-1]==0){
            cout << 0 << endl;
        }
        else if(arr[0]==1 && arr[p-1]==1){
            if(count(arr,p,0)>1){
                cout << 2 << endl;
            }
            else{
                cout << -1 << endl;
            }
        }
        else if(arr[0]==1 || arr[p-1]==1){
            if(count(arr,p,0)>=1){
                cout << 1 << endl;
            }
            else{
                cout << -1 << endl;
            }
        }
    }

}
