// #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={1,2,3,4,5};

//     int matrix[4][3]={{1,2,3},{4,5,6},{10,11,12}};
//     int rows=4;
//     int cols=3;

//     for(int i=0;i<rows;i++){
//         for(int j=0;j<cols;j++){
//             cout<<matrix[i][j]<<" ";
//         }
//         cout<<endl;
//     }
    
//     return 0;
// }


// #include<iostream>
// using namespace std;
// bool linearSearch(int mat[][3],int rows,int cols, int key){
//     for(int i=0;i<rows;i++){
//         for(int j=0;j<cols;j++){
//             if(mat[i][j]==key){
//                 return true ;
//             }
//         }
//     }
//     return false;
// }
// int main(){
//     int matrix[4][3]={{1,2,3},{4,5,6},{10,11,12}};
//     int rows=4;
//     int cols=3;

//     cout<< linearSearch(matrix,rows,cols,12)<<endl;
    
//     return 0;
// }


// #include<iostream>
// #include<climits>
// using namespace std;

// // bool linearSearch(int mat[][3],int rows,int cols, int key){
// //     for(int i=0;i<rows;i++){
// //         for(int j=0;j<cols;j++){
// //             if(mat[i][j]==key){
// //                 return true ;
// //             }
// //         }
// //     }
// //     return false;
// // }

// int getmaXSum(int mat[][3],int rows,int cols){
//     int maxRowSum=INT_MIN;

//     for(int i=0;i<rows;i++){
//         int rowSum=0;
//         for(int j=0;j<cols;j++){
//             rowSum+=mat[i][j];
//         }

//     maxRowSum=max(maxRowSum,rowSum);

//     }
//     return maxRowSum;
// }
// int main(){
//     int matrix[3][3]={{1,2,3},{4,5,6},{10,11,12}};
//     int rows=3;
//     int cols=3;

//     cout<< getmaXSum(matrix,rows,cols)<<endl;
    
//     return 0;
// }

    
// #include<iostream>
// using namespace std;
// int diagonalSUM( int mat[][4],int n){
//   int sum=0;
//   for(int i=0;i<n;i++){
//     sum+=mat[i][i];

//     if(i!=n-i-1){
//         sum+=mat[i][n-i-1];
//     }
//   }    
//     return sum;
// }
// int main(){
//        int matrix[4][4]={{1,5,6,8},{25,6,4,2},{5,6,84,14},{9,4,2,6}};
//        int n=4;

//        cout<<diagonalSUM(matrix,n);
        

//     return 0;
// }





#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<vector<int>> mat={{1,2,3},{6,6,236,42,9},{6,6,3}};

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<< mat[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}