#include <iostream>
#include "clsString.h"
#include <vector>

using namespace std;

int main()
{
    clsString string1;

    string1.setValue("Adham Hossam Mohamed");

    cout << string1.countWords() << endl;
    cout << string1.reverseWordsInString() << endl;
    cout << string1.stringToLower() << endl;
    cout << string1.stringToUpper() << endl;

    return 0;
}