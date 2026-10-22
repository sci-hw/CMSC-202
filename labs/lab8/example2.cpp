#include <iostream>
using namespace std;

int main()
{
  char *temp = "UMBC"; //To fix, change to char temp[] = "UMBC";
  int i = 0;
  temp[2]='G';
  for (i =0 ; i < 4; i++ )
    cout << temp[i] << endl;
  return 0; 
}
