// #include <stdio.h>

// int main() {
//     // Write C code here
//   int arr[]={12,3,5,6,5,2};
//   int target;
//   scanf("%d",&target);
//   int temp=0;
//   int ind;
//   int n= sizeof(arr)/sizeof(arr[0]);
//   for(int i=0;i<n;i++){
//       if(arr[i]==target){
//       temp=1;
//       ind=i;
//       break;
      
//   }
//   }

//   if(temp==0){
//       printf("Not Available");
//   }
//   else{
//       printf("available at %d",ind);
//   }
// }
// int main(){
//     int arr[]={12,3,5,6,5,2};
//   int element;
//   scanf("%d",&element);
//   int ind;
//   scanf("%d",&ind);
//   int n= sizeof(arr)/sizeof(arr[0]);
//   arr[ind]=element;
//   for(int i =0;i<n;i++){
//       if(arr[i]!=element){
//           arr[ind]=element;
//       }
//       printf("%d\n",arr[i]);
//   }
// }
// int main(){
//     int arr[]={12,3,5,6,5,2};
//     int n= sizeof(arr)/sizeof(arr[0]);
//     int a = arr[0];
//     int b=arr[n-1];
//     arr[0]=b;
//     arr[n-1]=a;
//     for(int i = 0;i<n;i++){
//         printf("%d\n",arr[i]);
//     }
    
    
// }

// int main(){
//      int arr[]={12,3,5,6,5,2}; 
//      int n= sizeof(arr)/sizeof(arr[0]);
//      int a,b;
//      scanf("%d %d",&a,&b);
//      for(int i =0;i<n;i++){
//          for(int j=a;j<b;j++){
//             printf("%d\n",arr[i]); 
//          }
         
//      }
// }

// int main(){
//     int arr[]={12,3,5,6,5,2}; 
//     int n= sizeof(arr)/sizeof(arr[0]);
//     for(int i=0;i<n;i++){
//         if(arr[i]%2==0){
//             arr[i]=0;
//         }
//         printf("%d\n",arr[i]);
//     }
    
// }

#include <stdio.h>

int main() {
    // Write C code here
   int arr[]={10,4,5,7,2,8};
   int a,b;
   scanf("%d %d",&a,&b);
   int n=sizeof(arr)/sizeof(arr[0]);
   for(int i=0;i<n;i++){
       if(a<=arr[i] && arr[i]<=b){
        printf("%d\n",arr[i]);
       }
   }
}