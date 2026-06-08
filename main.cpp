#include <cassert>
#include <cctype>
#include <iostream>
#include <string>
using namespace std;

char lower_char(char ch)
{
    return static_cast<char>(tolower(static_cast<unsigned char>(ch)));
}
int strcmp_case_insensitive(const string& first, const string& second)
{
    size_t i=0;
    while (i < first.length() && i < second.length())
{
    char left = lower_char(first[i]);
    char right = lower_char(second[i]);

    if (left < right)
    {
        return -1;
    }

    if (left > right)
    {
        return 1;
    }

    i++;
}

if (first.length() < second.length())
{
    return -1;
}

if (first.length() > second.length())
{
    return 1;
}

return 0;
}
int main()
{
    string one = "Hi";
    string two = "hi";
    assert(strcmp_case_insensitive("Hi", "hi") == 0);
assert(strcmp_case_insensitive("String one", "string one") == 0);
assert(strcmp_case_insensitive("String one", "string two") < 0);
assert(strcmp_case_insensitive("String two", "string one") > 0);

assert(strcmp_case_insensitive("apple", "Banana") < 0);
assert(strcmp_case_insensitive("Zebra", "apple") > 0);

assert(strcmp_case_insensitive("", "") == 0);
assert(strcmp_case_insensitive("", "a") < 0);
assert(strcmp_case_insensitive("a", "") > 0);

assert(strcmp_case_insensitive("abc", "abcd") < 0);
assert(strcmp_case_insensitive("abcd", "abc") > 0);

string original_one = one;
string original_two = two;

assert(strcmp_case_insensitive(one, two) == 0);
assert(one == original_one);
assert(two == original_two);

cout << "All tests passed." << endl;

cout << "The comparison of \"String one\" and \"string two\" returns "
     << strcmp_case_insensitive("String one", "string two") << "." << endl;

cout << "The comparison of \"String one\" and \"string one\" returns "
     << strcmp_case_insensitive("String one", "string one") << "." << endl;

cout << "The comparison of \"String two\" and \"string one\" returns "
     << strcmp_case_insensitive("String two", "string one") << "." << endl;

return 0;
}