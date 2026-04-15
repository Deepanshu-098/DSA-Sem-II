#include <iostream>
using namespace std;
int main (){
    int matrix1 [3][3];
    int matrix2 [3][3];
    cout << "Enter the elements of first matrix: " ;
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            cin >> matrix1[i][j];
        }
    }
    cout << "Enter the elements of second matrix: " ;
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            cin >> matrix2[i][j];
}
    }
    int sum [3][3];
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            sum[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }
    cout << "The sum of the two matrices is: ";
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            cout << sum[i][j] << " " << endl;
        }
    }
    return 0;
}
