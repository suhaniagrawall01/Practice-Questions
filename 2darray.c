// int main() {
//     // Write C code here
//     int arr[3][3] = {{1,2,3},{6,7,8},{4,5,6}};
//     int n=sizeof(arr)/sizeof(arr[0]);
//     for(int i=0;i<n;i++){
//         int x= sizeof(arr[0])/sizeof(arr[0][0]);
//         int sum = 0;
//         for(int j=0;j<x;j++){
//             sum+=arr[i][j];
            
//         }
//         printf("%d\n",sum);
//     }
// }

// int main(){
//     int arr[3][3] = {{1,2,3},{6,7,8},{4,5,6}};
//     int n=sizeof(arr)/sizeof(arr[0]);
//     int sum = 0;
//     for(int i=0;i<n;i++){
//          int x= sizeof(arr[0])/sizeof(arr[0][0]);
        
//          for(int j=0;j<x;j++){
//              if(i==j){
//                  sum+=arr[i][j];
//              }
//          }
//     }
//     printf("%d",sum);
// }

// int main() {
//     int arr[3][3] = {{1,2,3},{6,7,8},{4,5,6}};
//     int n=sizeof(arr)/sizeof(arr[0]);
//     int sum =0;
//     for(int i=0;i<n;i++){
//          int x= sizeof(arr[0])/sizeof(arr[0][0]);
         
//          for(int j=0;j<x;j++){
//              if(i+j==x-1){
//                  sum+=arr[i][j];
//              }
//          }
//     }
//     printf("%d",sum);
// }

// int main(){
//     int arr[3][3] = {{1,2,3},{6,7,8},{4,5,6}};
//     int n=sizeof(arr)/sizeof(arr[0]);
//     for(int i=0;i<n;i++){
//         int x = sizeof(arr[0])/sizeof(arr[0][0]);
//         int sum=0;
//         for(int j=0;j<x;j++){
//             sum+=arr[j][i];
            
//         }
//         printf("%d ",sum);
//     }
    
// }