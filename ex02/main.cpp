#include <iostream>
using namespace std;

int main ()
{
  string str = "HI THIS IS BRAIN";
  string *stringptr = &str;
  string &stringref = str;
  cout << "Address of string variable: " << &str << endl;
  cout << "Address using pointer: " << stringptr << endl;
  cout << "Address using reference: " << &stringref << endl;

  cout << "String value : " << str << endl;
  cout << "String using pointer: " << *stringptr << endl;
  cout << "String using reference: " << stringref << endl;
  return 0;
}
