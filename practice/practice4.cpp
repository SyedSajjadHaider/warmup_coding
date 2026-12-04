#include<iostream>
using namespace std;

constexpr int sqaure(int x) { return x*x;  }

int main() {

	constexpr int area = sqaure(5);
	int arr[area];

	cout<<area;
	cout<<sizeof(arr)/sizeof(arr[0]);
	return 0;

}
