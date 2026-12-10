# SNDMAX - Rating 520

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Second Max of Three Numbers
### Problem Statement

Write a program that accepts sets of three numbers, and prints the  *second-maximum number*  among the three.

### Input
- First line contains the number of triples, N.
- The next N lines which follow each have three space separated integers.
### Output

For each of the  **N**  triples, output one new line which contains the second-maximum integer among the three.

### Constraints
- 1 ≤ N ≤ 6
- 1 ≤ every integer ≤ 10000
- The three integers in a single triplet are all distinct. That is, no two of them are equal.
### Sample 1:
Input
Output

```
3
1 2 3
10 15 5
100 999 500
```

```
2
10
500
```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-10T16:57:01.130Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int n,x,y,z;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>x>>y>>z;
        if((x>y && y>z) || (z>y && y>x)){
            cout<<y<<endl;
        }else if((y>x && x>z) || (z>x && x>y)){
            cout<<x<<endl;
        }else if((x>z && z>y) || (y>z && z>x)){
            cout<<z<<endl;
        }
    }
}

```

---

[View on CodeChef](https://www.codechef.com/problems/SNDMAX)