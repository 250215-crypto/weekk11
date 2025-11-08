#include <iostream>
using namespace std;


//problem 1


void Matrix( int row, int col,int matrix[100][100]) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cin >> matrix[i][j];

        }
    }


};

//problem 2
void displayMatrix( int row, int col,int matrix[100][100]) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cin >> matrix[i][j];

        }
    }
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << matrix[i][j] << " ";
        }
    }


};

//problem 3
void sumMat( int row, int col,int matrix[100][100]) {

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cin >> matrix[i][j];

        }
    }
    int sum;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            sum += matrix[i][j];
        }
    }
    cout << sum;
}
//problem 4

void maxRow(int row, int col , int matrix[100][100]) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cin >> matrix[i][j];

        }
    }
    int max[row] ;
    for (int i = 0; i < col; i++) {
        int maxx=0;
        for (int j = 0; j < col; j++) {
            if (matrix[i][j]>maxx) {
                maxx=matrix[i][j];
            }
        }
        max[i]=maxx;

    }
    for (int i = 0; i < row; i++) {

            cout << max[i] << " ";

    }
}
//problem 5

void sumCol(int row, int col , int matrix[100][100]) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cin >> matrix[i][j];
        }
    }
    int sum[col];
    for (int i = 0; i < col; i++) {
        sum[i]=0;
    }
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            sum[j]+=matrix[i][j];
        }
    }
    for (int i = 0; i < col; i++) {
        cout << sum[i] << " ";
    }
}



//problem 6
void Dioganal( int col , int matrix[100][100]) {
    for (int i = 0; i < col; i++) {
        for (int j = 0; j < col; j++) {
            cin >> matrix[i][j];
        }
    }
    int sum =0;
    for (int i = 0; i < col; i++) {
        sum+=matrix[i][i];
    }
    cout<<"sum of the dioganals : " << sum;
};


//problem 7
void swap(int row, int col , int matrix[100][100]) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cin >> matrix[i][j];
        }
    }
    int swapped[col][row];
    for (int i = 0; i < col; i++) {
        for (int j = 0; j < row; j++) {
            swapped[i][j]=matrix[j][i];
        }
    }
    for (int i = 0; i < col; i++) {
        for (int j = 0; j < row; j++) {
            cout << swapped[i][j] << " ";
        }
        cout << endl;
    }

}

//problem 8
void Summatrix( int row, int col , int matrix1[100][100],int matrix2[100][100]) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cin >> matrix1[i][j];
        }
    }
    for (int i = 0; i < row; i++) {

        for (int j = 0; j < col; j++) {
            cin >> matrix2[i][j];
        }
    }
    int summmatrix[row][col];
    for (int i = 0; i < row; i++) {

        for (int j = 0; j < col; j++) {
            summmatrix[i][j]=matrix1[i][j]+matrix2[i][j];
        }
    }
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << summmatrix[i][j] << " ";
        }
        cout << endl;
    }
}

//problem 9

void inputMatrix(int rows, int cols, int** matrix) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> matrix[i][j];
        }
    }
}

// Function to multiply two matrices
void multiplyMatrices(int** A, int** B, int** C, int N, int M, int P) {
    // A: N x M
    // B: M x P
    // C: N x P
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < P; j++) {
            C[i][j] = 0; // initialize result element
            for (int k = 0; k < M; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

// Function to print a matrix
void printMatrix(int rows, int cols, int** matrix) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}
//problem 10

void rotate(int row, int** matrix) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < row; j++) {
            cin >> matrix[i][j];
        }
    }
    for (int i = 0; i < row; i++) {
        for (int j = i + 1; j < row; j++) {
            int temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
    }
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < row / 2; j++) {
            int temp = matrix[i][j];
            matrix[i][j] = matrix[i][row - j - 1];
            matrix[i][row - j - 1] = temp;
        }
    }
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < row; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}
int main(){
    //problem 1
    // int row;
    // cin >> row;
    // int col;
    // cin >> col;
    // int matrix[100][100];
    //
    // Matrix(row,col,matrix);


    //problem 2
    // int a;
    // cin >> a;
    // int b;
    // cin >> b;
    //int matrix[100][100];
    // cout << "the stored matrix :"<< endl;
    // displayMatrix(a,b,matrix);


    //probelm 3
    // int row;
    // cin >> row;
    // int col;
    // cin >> col;
    //int matrix[100][100];
    // cout<<"sum of the elememnts is  ";
    // sumMat(row,col,matrix);
    // cout<<endl;

    //problem 4
    // int s;
    // cin >> s;
    // int d;
    // cin >> d;
    // int matrix[100][100];
    // maxrow(s,d,matrix);

    //problem 5
    // int row;
    // cin >> row;
    // int col;
    // cin >> col;
    // int matrix[100][100];
    // sumCol(row,col,matrix);

    //problem 6
    // int col;
    // cin >> col;
    // int matrix[100][100];
    // Dioganal(col,matrix);

    //problem 7
    // int row;
    // cin >> row;
    // int col;
    // cin >> col;
    // int matrix[100][100];
    // swap(row,col,matrix);

   //problem 8
   // int row;
   // int col;
   // cin >> row >> col;
   // int matrix1[100][100];
   // int matrix2[100][100];
   //
   // Summatrix(row,col,matrix1,matrix2);


    //problem 9
    // int N, M, P;  // A is N×M, B is M×P
    //
    //
    // cin >> N >> M;
    // int** A = new int*[N];
    // for (int i = 0; i < N; i++)
    //     A[i] = new int[M];
    // inputMatrix(N, M, A);
    //
    //
    // int M2, P2;
    // cin >> M2 >> P2;
    //
    //
    // if (M != M2) {
    //     cout << "Matrix multiplication not possible (dimension mismatch)." << endl;
    //     return 0;
    // }
    //
    // int** B = new int*[M2];
    // for (int i = 0; i < M2; i++)
    //     B[i] = new int[P2];
    // inputMatrix(M2, P2, B);
    //
    // // Create result matrix C (N x P2)
    // int** C = new int*[N];
    // for (int i = 0; i < N; i++)
    //     C[i] = new int[P2];
    //
    // // Multiply
    // multiplyMatrices(A, B, C, N, M, P2);
    //
    // // Output
    // printMatrix(N, P2, C);

    //problem 10
    // int row;
    // cin >> col;
    // int** matrix = new int*[row];
    // rotateMatrix(row,matrix);



return 0;
}