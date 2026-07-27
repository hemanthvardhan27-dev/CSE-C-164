#include<iostream>
using namespace std;
int main(){
    int i,j,max_cycle_length = 0;
    cin>>i>>j;
    int first = min(i,j);
    int second = max(i,j);
    for(int a = first; a <= second; a++){
        int count = 1, x = a;
        while(x != 1){
            if((x & 1) == 0){
                x = x/2;
                count++;
            }
            else{
                x = (3 * x) + 1;
                count++;
            }
        }
        max_cycle_length = max(max_cycle_length,count);
    }
    cout<<i<<" "<<j<<" "<<max_cycle_length;
    return 0;
}
