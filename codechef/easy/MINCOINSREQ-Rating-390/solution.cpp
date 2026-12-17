#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t,x;
    cin>>t;
    for(int i=0;i<t;i++){
        cin>>x;
        if(x%10 == 0){
            cout<<0<<endl;
        }else{
            cout<<x%10<<endl;
        }
    }
}
