#include <iostream>
#include "clsString.h"
#include <vector>

using namespace std;

int main()
{
    clsString string1;

    string1.setValue("Adham Hossam Mohamed");

    cout << clsString::invertLetterCase('A') << endl;

    return 0;
}