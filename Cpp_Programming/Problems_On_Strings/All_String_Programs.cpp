//////////////////////////////////////////////////////////////////////
//
//  File name :     program_all_functions.cpp
//  Description :   String operations using own logic (C++)
//  Author :        Disha Uday Jadhav
//  Date :          09/09/2025
//
//////////////////////////////////////////////////////////////////////

#include<iostream>
using namespace std;

class StringX
{
public:
    static int StringLength(string str)
    {
        int iCnt = 0;

        for(char ch : str)
        {
            iCnt++;
        }
        return iCnt;
    }

    static string ToUpper(string str)
    {
        int iCnt = 0;

        for(iCnt = 0; iCnt < StringLength(str); iCnt++)
        {
            if(str[iCnt] >= 'a' && str[iCnt] <= 'z')
            {
                str[iCnt] = str[iCnt] - 32;
            }
        }
        return str;
    }

    static string ToLower(string str)
    {
        int iCnt = 0;

        for(iCnt = 0; iCnt < StringLength(str); iCnt++)
        {
            if(str[iCnt] >= 'A' && str[iCnt] <= 'Z')
            {
                str[iCnt] = str[iCnt] + 32;
            }
        }
        return str;
    }

    static int CountCapital(string str)
    {
        int iCnt = 0, iCount = 0;

        for(iCnt = 0; iCnt < StringLength(str); iCnt++)
        {
            if(str[iCnt] >= 'A' && str[iCnt] <= 'Z')
                iCount++;
        }
        return iCount;
    }

    static int CountSmall(string str)
    {
        int iCnt = 0, iCount = 0;

        for(iCnt = 0; iCnt < StringLength(str); iCnt++)
        {
            if(str[iCnt] >= 'a' && str[iCnt] <= 'z')
                iCount++;
        }
        return iCount;
    }

    static int CountSpace(string str)
    {
        int iCnt = 0, iCount = 0;

        for(iCnt = 0; iCnt < StringLength(str); iCnt++)
        {
            if(str[iCnt] == ' ')
                iCount++;
        }
        return iCount;
    }

    static int CharFrequency(string str, char ch)
    {
        int iCnt = 0, iCount = 0;

        for(iCnt = 0; iCnt < StringLength(str); iCnt++)
        {
            if(str[iCnt] == ch)
                iCount++;
        }
        return iCount;
    }

    static int CharFrequencyInsensitive(string str, char ch)
    {
        int iCnt = 0, iCount = 0;

        if(ch >= 'A' && ch <= 'Z')
            ch = ch + 32;

        for(iCnt = 0; iCnt < StringLength(str); iCnt++)
        {
            char temp = str[iCnt];

            if(temp >= 'A' && temp <= 'Z')
                temp = temp + 32;

            if(temp == ch)
                iCount++;
        }
        return iCount;
    }

    static bool CheckCharPresent(string str, char ch)
    {
        int iCnt = 0;

        for(iCnt = 0; iCnt < StringLength(str); iCnt++)
        {
            if(str[iCnt] == ch)
                return true;
        }
        return false;
    }

    static void ReverseDisplay(string str)
    {
        int iCnt = 0;

        cout << "Reverse string : ";
        for(iCnt = StringLength(str) - 1; iCnt >= 0; iCnt--)
        {
            cout << str[iCnt];
        }
        cout << endl;
    }

    static bool CheckPalindrome(string str)
    {
        int iStart = 0;
        int iEnd = StringLength(str) - 1;

        while(iStart < iEnd)
        {
            if(str[iStart] != str[iEnd])
                return false;

            iStart++;
            iEnd--;
        }
        return true;
    }
};

int main()
{
    string str;
    char ch;

    cout << "Enter String:\n";
    cin.ignore();//yani input buffer clean hoil getline chya aadhi
    getline(cin, str);

    cout << "Enter character:\n";
    cin >> ch;

    cout << "String Length: " << StringX::StringLength(str) << endl;
    cout << "Upper Case: " << StringX::ToUpper(str) << endl;
    cout << "Lower Case: " << StringX::ToLower(str) << endl;
    cout << "Count Capital: " << StringX::CountCapital(str) << endl;
    cout << "Count Small: " << StringX::CountSmall(str) << endl;
    cout << "Count Space: " << StringX::CountSpace(str) << endl;
    cout << "Char Frequency (Sensitive): " << StringX::CharFrequency(str, ch) << endl;
    cout << "Char Frequency (Insensitive): " << StringX::CharFrequencyInsensitive(str, ch) << endl;
    cout << "Character Present: " << (StringX::CheckCharPresent(str, ch) ? "true" : "false") << endl;
    cout << "Palindrome: " << (StringX::CheckPalindrome(str) ? "true" : "false") << endl;

    StringX::ReverseDisplay(str);

    return 0;
}
