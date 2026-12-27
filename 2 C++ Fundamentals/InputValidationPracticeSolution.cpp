#include <bits/stdc++.h>
using namespace std;

int main()
{
    //Take Input Of String
    string str;
    getline(cin,str);

    int length = str.size();
    bool isValid = true;

    //If Length is 0 it means there's no string or integer
    if(length==0)
    {
        isValid = false;
    }
    else
    {
        //We Will Traverse the string
        for(int i=0; i<length; i++)
        {
            //We will check whether the string contains character between 0 and 9
            if(str[i]>='0' && str[i]<='9')
            {
                continue;
            }
            //If first character and first position is -
            else if(i==0 && str[i]=='-')
            {
                continue;
            }
            //If both of the condition then it means it is a string 
            else{
                isValid = false;
                break;
            }

        }
    }

    //Check whether if string contains only - than it is invalid
    if(str == "-")
    {
        isValid = false;
    }


        //first convert string to integer 
    if(isValid)
    {
            //String to Integer
            int num = stoi(str);

            if(num>=-100 && num <=100)
            {
                cout << "Valid";
            }
            else{
                cout << "Invalid";
            }

    }
    else{
            
            cout << "Invalid";
    }
    

}