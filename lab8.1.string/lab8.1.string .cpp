#include <iostream>
#include <string>

using namespace std;

int Count(const string s)
{
    int k = 0;

    for (size_t i = 1; i + 1 < s.length(); i++)
    {
        if (s[i - 1] == 'n' && s[i + 1] == 'o')
            k++;
    }

    return k;
}


string Change(string& s)
{
    size_t i = 1;

    while (i + 1 < s.length())
    {
        if (s[i - 1] == 'n' && s[i + 1] == 'o')
        {
            s.replace(i - 1, 3, "**");
            i++;
        }
        else
        {
            i++;
        }
    }

    return s;
}

int main()
{
    string str;

    cout << "Enter string:" << endl;
    getline(cin, str);

    cout << "String contained "
        << Count(str)
        << " groups of 'n_o'" << endl;

    string dest = Change(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    return 0;
}