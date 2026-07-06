// int main(){
//     int arr[]={10,20,30,40,50,60};
//     int n=sizeof(arr)/sizeof(arr[0]);
//     int target=40;
//     int left =0;
//     int right=n-1;
//     while(left<=right){
//         int mid = (left+right)/2;
//         if(arr[mid]==target){
//             printf("%d\n",mid);
//         }
//         else if(target>arr[mid]){
//             right = mid+1;
//         }
//         else{
//             left = mid-1;
//         }
//     }
// }