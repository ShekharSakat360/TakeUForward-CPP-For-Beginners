
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string str;
    getline(cin, str);

    int length = str.size();
    bool isValid = true;

    // Step 1: Validate the integer format
    if(length == 0)
    {
        isValid = false;
    }
    else
    {
        //Traverse the String
        for(int i = 0; i < length; i++)
        {
            if(str[i] >= '0' && str[i] <= '9')
            {
                continue;
            }
            else if(i == 0 && str[i] == '-')
            {
                continue;
            }
            else
            {
                isValid = false;
                break;
            }
        }
    }

    // Step 2: Ensure at least one digit exists
    if(str == "-")
    {
        isValid = false;
    }

    // Step 3: Convert string to integer and check range
    if(isValid)
    {
        int num = stoi(str);

        if(num >= -100 && num <= 100)
        {
            cout << "Valid";
        }
        else
        {
            cout << "Invalid";
        }
    }
    else
    {
        cout << "Invalid";
    }

    return 0;
}
