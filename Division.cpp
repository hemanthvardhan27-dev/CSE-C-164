#include<iostream>
using namespace std;
int main(){
    int x,y;
    cin>>x>>y;
    double left = 1,right = abs(x);
    double mid = 0;
    while(left < right){
        mid = (left + right)/2;
        if(mid * abs(y) == abs(x)){
            break;
        }
        else if(mid * abs(y) > abs(x)){
            right = mid;
        }
        else{
            left = mid;     
        }
    }
    if((x > 0 && y > 0) || (x < 0 && y < 0))
        cout<<mid;
    else
        cout<<(-1 * mid);
    return 0;
}