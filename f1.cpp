// program in C++ using array to print the addition of two matrix 

// #include <iostream>
// using namespace std;
// int main (){
//     int matrix1 [2][2];
//     int matrix2 [2][2];
//     cout << "Enter the elements of first matrix: " ;
//     for (int i = 0; i < 2; i++){
//         for (int j = 0; j < 2; j++){
//             cin >> matrix1[i][j];
//         }
//     }
//     cout << "Enter the elements of second matrix: " ;
//     for (int i = 0; i < 2; i++){
//         for (int j = 0; j < 2; j++){
//             cin >> matrix2[i][j];
// }
//     }
//     int sum [2][2];
//     for (int i = 0; i < 2; i++){
//         for (int j = 0; j < 2; j++){
//             sum[i][j] = matrix1[i][j] + matrix2[i][j];
//         }
//     }
//     cout << "The sum of the two matrices is: ";
//     for (int i = 0; i < 2; i++){
//         for (int j = 0; j < 2; j++){
//             cout << sum[i][j] << " " << endl;
//         }
//     }
//     return 0;
// }

// C++ program to find determinant of a 2x2 matrix

#include <iostream>
using namespace std;
int main(){
    int matrix1 [2][2];
    cout<<"enter the elements of matrix : ";
    for (int i=0; i<2; i++){
        for (int j=0 ; j<2; j++){
            cin>>matrix1[i][j];
        }
    }
    int determinant = (matrix1[0][0] * matrix1[1][1]) - (matrix1[0][1] * matrix1[1][0]);
    cout<<"the determinant of the matrix is : "<< determinant;
    return 0;
}

