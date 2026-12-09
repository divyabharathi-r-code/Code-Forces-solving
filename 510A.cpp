#include<iostream>
using namespace std;
int main() {
  int a,b;
  cin >> a >> b;
  for(int i=1;i<=a;i++){
    
      if(i%2!=0){
        cout<<string(b,'#')<<endl;
      }else if (i%4== 2){
        cout<< string(b-1,'.')<<'#'<<endl;
      }else {
            
            cout << '#' << string(b - 1, '.') << '\n';
        }
    }
  
  
  return 0;
}
