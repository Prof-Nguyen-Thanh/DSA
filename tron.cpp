#include<iostream>
#include<vector>
using namespace std;
vector<int> combine(vector<int> a,vector<int> b){
	vector<int> ans;
	int i=0,j=0;
	while(i<a.size() && j<b.size()){
		if(a[i]<=b[j]){
			ans.push_back(a[i]);
			i++;
		}
		else{
			ans.push_back(b[j]);
			j++;
		}
	}
	while(i<a.size()){
			ans.push_back(a[i]);
			i++;
		}
		while(j<b.size()){
			ans.push_back(b[j]);
			j++;
		}
	return ans;
}
int main(){
	vector<int> a={2,5,8};
	vector<int> b={2,9,10,15};
	vector<int> c=combine(a,b);
	for(int x : c) cout << x << " ";
}
