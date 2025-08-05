#include <stdio.h>
#include <climits>
int main() {
    int row = 3; // Assuming 3 rows
    int col = 4; // Assuming 4 columns
    int arr[3][4] = { {1, 2, 3, 4},
                      {5, 6, 7, 8},
                      {9, 10, 11, 12} };

    int index = -1;
    int sum =INT_MIN;

    for(int i = 0; i < row; i++) {
        int total = 0;
        for(int j = 0; j < col; j++)
            total += arr[i][j];
        if(total > sum) {
            sum = total;
            index = i;
        }
    }

    printf("Row with maximum sum: %d\n", index);
    
    return 0;
}
