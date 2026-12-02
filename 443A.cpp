#include <iostream>
#include <unordered_set>
using namespace std;
int main() {
   unordered_set<char> letters;
    char ch;

    while (cin >> ch ) {
       if(ch>='a'&&ch<='z'){
         letters.insert(ch);
       }
    }
  cout<< letters.size();
  return 0;
}
