#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t,x;
    cin>>t;
    for(int i=0;i<t;i++){
        cin>>x;
        int r = x*10;
        if(x<300){
            cout<<3000<<endl;
        }else{
            cout<<r<<endl;
        }
    }
}
