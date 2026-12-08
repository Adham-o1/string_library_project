#pragma once
#include <iostream>
#include <string>
#include <vector>

using namespace std;

class clsString
{
    string _value;

public:
    clsString()
    {
    }
    clsString(string value)
    {
        _value = value;
    }
    void setValue(string value)
    {
        _value = value;
    }
    string getValue()
    {
        return _value;
    }
    // __declspec(property(get = getValue, put = setValue)) string value;

    static short countWords(string S1)
    {
        string delim = " ";
        short Counter = 0;
        short pos = 0;
        string sWord;

        while ((pos = S1.find(delim)) != std::string::npos)
        {
            sWord = S1.substr(0, pos);
            if (sWord != "")
            {
                Counter++;
            }

            S1.erase(0, pos + delim.length());
        }
        if (S1 != "")
        {
            Counter++;
        }
        return Counter;
    }

    short countWords()
    {
        return countWords(_value);
    }

    static vector<string> splitString(string S1, string Delim)
    {
        vector<string> vString;
        short pos = 0;
        string sWord;

        while ((pos = S1.find(Delim)) != std::string::npos)
        {
            sWord = S1.substr(0, pos);
            if (sWord != "")
            {
                vString.push_back(sWord);
            }
            S1.erase(0, pos + Delim.length());
        }
        if (S1 != "")
        {
            vString.push_back(S1);
        }
        return vString;
    }

    vector<string> splitString()
    {
        return splitString(_value, " ");
    }

    static string joinString(vector<string> vString, string Delim)
    {
        string S1 = "";
        for (string &s : vString)
        {
            S1 = S1 + s + Delim;
        }
        return S1.substr(0, S1.length() - Delim.length());
    }

    string joinString()
    {
        return joinString(splitString(), " ");
    }

    static string reverseWordsInString(string S1)
    {
        vector<string> vString;
        string S2 = "";
        vString = splitString(S1, " ");

        vector<string>::iterator iter = vString.end();
        while (iter != vString.begin())
        {
            --iter;
            S2 += *iter + " ";
        }
        S2 = S2.substr(0, S2.length() - 1);
        return S2;
    }

    string reverseWordsInString()
    {
        return reverseWordsInString(_value);
    }

    static string replaceWordInStringUsingBuiltInFunction(string S1, string StringToReplace, string sRepalceTo)
    {
        short pos = S1.find(StringToReplace);
        while (pos != std::string::npos)
        {
            S1 = S1.replace(pos, StringToReplace.length(),
                            sRepalceTo);
            pos = S1.find(StringToReplace);
        }
        return S1;
    }

    string replaceWordInStringUsingBuiltInFunction(string StringToReplace, string sRepalceTo)
    {
        return replaceWordInStringUsingBuiltInFunction(_value, StringToReplace, sRepalceTo);
    }

    static string removePunctuationsFromString(string S1)
    {
        string S2 = "";
        for (short i = 0; i < S1.length(); i++)
        {
            if (!ispunct(S1[i]))
            {
                S2 += S1[i];
            }
        }
        return S2;
    }

    string removePunctuationsFromString()
    {
        return removePunctuationsFromString(_value);
    }

    static string stringToUpper(string str)
    {
        string tmp = "";
        for (int i = 0; i < str.length(); i++)
        {
            tmp += toupper(str[i]);
        }
        return tmp;
    }

    string stringToUpper()
    {
        return stringToUpper(_value);
    }

    static string stringToLower(string str)
    {
        string tmp = "";
        for (int i = 0; i < str.length(); i++)
        {
            tmp += tolower(str[i]);
        }
        return tmp;
    }

    string stringToLower()
    {
        return stringToLower(_value);
    }

    static char invertLetterCase(char char1)
    {
        return isupper(char1) ? tolower(char1) : toupper(char1);
    }
};