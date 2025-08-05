#include <iostream>
using namespace std;

const int m=4;
const int n=4;
 
void printDiagonalSums(int mat[m][n])
{
    int principal = 0, secondary = 0;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
 
            // Condition for principal diagonal
            if (i == j)
                principal += mat[i][j];
 
            // Condition for secondary diagonal
            if ((i + j) == (n - 1))
                secondary += mat[i][j];
        }
    }
 
    cout << "Principal Diagonal:" << principal << endl;
    cout << "Secondary Diagonal:" << secondary << endl;
}
    // Driver code
int main()
{
    int a[][4] = {{1, 2, 3, 4}, 
                  {5, 6, 7, 8}, 
                  {1, 2, 3, 4}, 
                  {5, 6, 7, 8}};
    printDiagonalSums(a);
    return 0;
}

