#include <iostream>
#include <string>
using namespace std;

int main() {
  cout << "Hello Word" << endl;
  //first thing we need to do once launched, like a terminal, wait for input


  string input = "";
  
  while(true) {
    string input_string;
    cout << ">> ";
    cin >> input_string;
    input += input_string;
    //collect input until we see a semi colon, then we can go to parse

    cout << "back char is " << input_string.back() << endl;
    if(input.back() == ';') {
      cout << "full input is " << input << endl;
      cout << "Parsing can begin!" << endl;
    }


  }
  return 0;
}
