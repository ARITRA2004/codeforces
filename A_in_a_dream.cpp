#include <bits/stdc++.h>
using namespace std;
//https://codeforces.com/problemset/problem/2136/A
int main(){
	int t;
	cin >> t;
	vector<string>res;
	
	//RiOi -> a,c
	//KDOi -> b,d
	int a=0,b=0,c=0,d=0;
	
	while(t--){
		cin >> a >> b >> c >> d;
		
		if (((min(a,b) * 2 + 2) >= max(a,b)) && ((min(abs(a-c), abs(b-d)) * 2 + 2) >= max(abs(a-c), abs(b-d)))) {
			res.push_back("yes");
		}
		else res.push_back("no");
		cout << endl;
	}
	for(string i:res)
		cout << i <<endl;
	return 0;
}
