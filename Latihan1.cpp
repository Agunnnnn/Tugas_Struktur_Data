#include <iostream>
using namespace std;

int main() {
    
  char nama[]= "Palaguna";
  char *ptr = nama;

  for(int i = 0; i <9; i++){
    cout <<"Pointer Dari (" <<  i << ") "<<"Adalah =" << *(ptr + i) << endl;
  }



    return 0;
}