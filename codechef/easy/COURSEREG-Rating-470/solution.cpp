#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t,n,m,k;
    cin>>t;
    for(int i=0;i<t;i++){
        cin>>n>>m>>k;
        if(m-n-k >= 0){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }
}
