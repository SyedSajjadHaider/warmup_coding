#include<iostream>
#include<stack>
using namespace std;

int dec2bin(int num){
	if(num == 0)
		return -1;

	stack<int> binary_num;

	int is_negative=false;
	if(num < 0) {
		is_negative=true;
		num=num * -1;
	}

	while(num != 0){
		binary_num.push(num % 2);
		num = num/2;
	}

	if(is_negative) 
		cout<<"-";
	while(!binary_num.empty()){
		cout<<binary_num.top();
		binary_num.pop();
	}

	return 0;

}

int main() {

	int num=0;
	cout<<"Enter the number";
	cin>>num;
	dec2bin(num);
}
