#include <iostream>
using namespace std;
int main()
{
    int row,col;
    for(row=1;row<=5;row++)
    
    {
        for(col=0;col<row;col++)
        {char value=('A'+col);
         
           cout<<value<<" ";
        }
            cout<<endl;
    }
      
   
}