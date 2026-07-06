// #include <stdio.h>
// void Even(int a){
//     for(int i=1;i<a;i++){
//         if(i%2==0){
//             printf("%d\n",i);
//         }
//     }
// }

// int main() {
//   Even(20);
   
// }
// #include <stdio.h>
// void odd(int a){
//     for(int i=1;i<a;i++){
//         if(i%2!=0){
//             printf("%d\n",i);
//         }
//     }
// }
// int main(){
//     odd(20);
// }

// #include <stdio.h>
// void sumodd(int a){
//     int sum=0;
//     for(int i=1;i<a;i++){
//         if(i%2!=0){
//             sum+=i;
//         }
        
//     }
//     printf("%d",sum);
// }
// int main(){
//     sumodd(20);
// }

// #include <stdio.h>
// void evendigits(int a)
// {
//     while(a>0){
//         int temp=a%10;
//         if(temp%2==0){
//             printf("%d",temp);
//         }
//         a/=10;
        
//     }
     
// }
// int main(){
//     evendigits(567);
// }

// #include <stdio.h>
// void odddigits(int a){
//     while(a>0){
//         int temp=a%10;
//         if(temp%2!=0){
//             printf("%d",temp);
//         }
//         a/=10;
//     }
// }
// int main(){
//     odddigits(567);
// }

// #include <stdio.h>
// void palindrome(int a){
//     int a1=a;
//     int rev = 0;
//     while(a>0){
//         int temp=a%10;
//         rev=rev*10+temp;
//         a/=10;
//     }
//     if(a1==rev){
//         printf("Palindrome");
//     }
//     else{
//         printf("Not palindrome");
//     }
// }
// int main(){
//     palindrome(1213);
// }

