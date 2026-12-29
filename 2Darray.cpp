 #include <iostream>
using namespace std;

int main() {
    // 2D array (2 rows, 3 columns)
    int grid[2][3] = {
        {1, 2, 3}, // Row 0
        {4, 5, 6}  // Row 1
    };

    // (Row 1, Column 2 -> 60)
    cout << grid[1][2] << endl;

    // Modify an element
    grid[0][1] = 99;

    // Loop through all elements
    for (int i = 0; i < 2; i++) {         // Rows
        for (int j = 0; j < 3; j++) {     // Columns
            cout << grid[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
