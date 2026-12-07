// Given two sets, print their union and intersection

#include<iostream>
#include<set>
#include<algorithm>
using namespace std; 
int main() {

	set<int> s1 = {1,2,3,4,5};
	set<int> s2 = {4,5,6,7,8};
	set<int> intersection_set;
	set<int> union_set;

	set_union(s1.begin(),s1.end(),
		  s2.begin(),s2.end(),
		  inserter(union_set,union_set.begin()));

	set_intersection(s1.begin(),s1.end(),
			 s2.begin(),s2.end(),
			 inserter(intersection_set,intersection_set.begin()));


	for(int x:union_set){
		cout<<x;
	}

	for(int x:intersection_set){
		cout<<x;
	}	



}
