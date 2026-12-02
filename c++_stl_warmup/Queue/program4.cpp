#include<iostream>
#include<queue>
using namespace std;
int main() {

	queue<string> q;

	int number;

	cout<<"Enter the number";
	cin>>number;

	string bit;	
	q.push("1");

	for(int i=0; i<number; i++){
	
		bit = q.front();
		q.pop();

		cout<<bit<<endl;
		q.push(bit + "0");
		q.push(bit + "1");

	
	}



}
