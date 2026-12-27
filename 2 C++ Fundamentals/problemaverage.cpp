#include <bits/stdc++.h>
using namespace std;

int main()
{
    string name;
    cin >> name;
    
    int m1,m2,m3;
    cin >> m1 >> m2 >> m3;
    double average = m1 + m2 + m3 / 3.0;

    cout << fixed << setprecision(2);
    cout << average << endl;
}