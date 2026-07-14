#include<iostream>
using namespace std;
int main() {
	int a,b;
	cin>>a>>b;
	int arr1[a],arr2[b],arr3[a + b],sum;
	int i=0,j=0,k=0,mid = (a + b)/2;
	for(int x = 0; x < a; x++) {
		cin>>arr1[x];
	}
	for(int x = 0; x < b; x++) {
		cin>>arr2[x];
	}
	while(i < a && j < b) {
		if(arr1[i] < arr2[j])
			arr3[k++] = arr1[i++];
		else
			arr3[k++] = arr2[j++];
	}
	while(i < a) {
		arr3[k++] = arr1[i++];
	}
	while(j < b) {
		arr3[k++] = arr2[j++];
	}
	if((a + b)%2 == 1) {
		cout<<arr3[mid];
	}
	else {
		cout<<(arr3[mid - 1] + arr3[mid])/2;
	}
	return 0;
}