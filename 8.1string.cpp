#include <iostream>
#include <string>
using namespace std;

//  Підрахунок входжень '+', '-', '='
int Count(const string& str)
{
    int count = 0;
    for (char c : str)
    {
        if (c == '+' || c == '-' || c == '=')
            count++;
    }
    return count;
}

//  Заміна кожного '+', '-', '=' на "**"
string Change(const string& str)
{
    string result;
    result.reserve(str.size() * 2); 

    for (char c : str)
    {
        if (c == '+' || c == '-' || c == '=')
            result += "**";
        else
            result += c;
    }
    return result;
}

int main()
{
    string str;
    cout << "Enter string:" << endl;
    getline(cin, str);

    cout << "String contains " << Count(str)
        << " symbols '+', '-', '='" << endl;

    string result = Change(str);

    cout << "Modified string: " << result << endl;
    return 0;
}
