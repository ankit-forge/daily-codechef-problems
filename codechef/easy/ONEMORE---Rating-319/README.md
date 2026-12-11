# ONEMORE - Rating 319

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-11T16:44:25.847Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int x;
    cin>>x;
    if(x<3){
        cout<<"GOLD"<<endl;
    }else if(x>=3 && x<6){
        cout<<"SILVER"<<endl;
    }else if(x>=6){
        cout<<"BRONZE"<<endl;
    }
}

```

---

[View on CodeChef](https://www.codechef.com/problems/ONEMORE)