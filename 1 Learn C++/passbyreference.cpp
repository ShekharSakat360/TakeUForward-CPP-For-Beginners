#include <bits/stdc++.h>
using namespace std;

void explainPassByValue(int &x)
{
    x = x + 10;
}

int main()
{
    int num = 5;
    explainPassByValue(num);
    cout << num;
    return 0;
}