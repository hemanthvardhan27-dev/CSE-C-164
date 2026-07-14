#include<iostream>
using namespace std;
int main(){
    int n,sum = 0,max_sum = 0;
    cin>>n;
    int arr[n];
    for(int i = 0; i<n; i++){
        cin>>arr[i];
    }
    for(int i = 0;i < n;i++){
            sum += arr[i];
            max_sum = max(sum,max_sum);
            if(sum < 0)
            sum = 0;
        }
    cout<<max_sum;    
}