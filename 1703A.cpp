#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cin>> n;
    for(int i=0;i<n; i++){
        string ans;
        cin>> ans;
        transform(ans.begin(), ans.end(), ans.begin(),
                  [](unsigned char c) { return static_cast<char>(tolower(c)); });
        if(ans == "yes"){
            cout<<"YES"<<endl;
        }else {
            cout<<"NO"<<endl;
        }
    }
}
