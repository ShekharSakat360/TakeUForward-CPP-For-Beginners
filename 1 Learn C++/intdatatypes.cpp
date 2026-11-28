#include <bits/stdc++.h>
using namespace std;

/*What should you remember for Striver's DSA?
Important for Windows users:

int → approximately 
10
9
10 
9
 

long → approximately 
10
9
10 
9
 

long long → approximately 
10
18
10 
18*/
int main()
{

    //-10 ^ 9 to  10 ^ 9 
    int numInt = INT_MAX;
    cout << numInt << endl;
    //-10 ^ 9 to  10 ^ 9
    //-10 ^ 12 to  10 ^ 12
    long numLong = LONG_MAX;
    cout << numLong << endl;
    //-10 ^ 18 to  10 ^ 18
    long long numLongest
     = LONG_LONG_MAX;
    cout << numLongest << endl;

    /*DSA
tip
 My recommendation: Use long long whenever a problem requires values around 
10^12
10^12
  or 
10^18
10 ^ 18
 , regardless of whether you're using Windows or Mac.*/
    return 0;
}



/*
In MacBook Long and Long Long are same

On a 64-bit Mac, the typical sizes are:

Data type

Size

Maximum value

int

4 bytes

2,147,483,647

long

8 bytes

9,223,372,036,854,775,807

long long

8 bytes

9,223,372,036,854,775,807

Notice something interesting:

On a Mac, long and long long are generally the same size (8 bytes).


In windows int and long are the same 

*/