#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,k;
	    cin>>n>>k;
	    int c=0;
	    int i=1;
	    while(c!=n){
	        if(i%k==0){
	            continue;
	        }
	        c++;
	        i++;
	    }
	    cout<<i<<endl;
	}

}
// algo
// start
// create unique pointer 
// acess object
// create stared point
// stread ownership
