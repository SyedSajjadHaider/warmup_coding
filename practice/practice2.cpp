#include<iostream>
using namespace std;
int main() {

	int *a = new int[5];
	int data;

	for(int i=0; i<5; i++){
		cout<<"enter data";
		cin>>data;
		a[i] = data;
	}


	for(int i=0; i<5; i++){
		cout<<a[i];
	}

}
