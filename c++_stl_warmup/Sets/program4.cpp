//Find the k-th smallest unique element from an array
//

#include<iostream>
#include<set>
using namespace std;

int main() {

	int arr[] = {1,2,3,4,5,6,7,8,9};

	int size= sizeof(arr)/sizeof(arr[0]);

	set<int> s(arr, arr+size);

//	for(int x:s){
//		cout<<x;
//	}


	int pos =5;
	auto it = next(s.begin(), pos);
	cout<<*it;

}
