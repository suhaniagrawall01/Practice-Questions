#include <stdio.h>

// int main() {
//     char sen[]="suhani";
//     printf("%s",sen);

//     return 0;
// }

// int main(){
//     int a = 10,b=9;
//     if(a>b){
//         printf("%d is larger",a);
//     }
//     else{
//         printf("%d is larger",b);
//     }
// }

// int main(){
//     int a=5,b=7,c=8;
//     if(a>b && a>c){
//         printf("%d is largest",a);

//     }
//     if(b>a && b>c){
//         printf("%d is largest",b);
//     }
//     else{
//         printf("%d is largest",c);
//     }
// }

// int main(){
//     int a=9,b=8;
//     (a>b)?printf("%d is larger",a):printf("%d is larger",b);
// }

// int main(){
//     int a=5,b=8,c=6;
//     (a>b && a>c)?printf("%d is largest",a):(b>a && b>c)?printf("%d is largest",b):printf("%d is largest",c);
// }

// int main(){
//     int a=6,b=7;
//     int c=6;
//     a = b ;
//     printf("%d=a",b);
//     printf("%d = b",c);
//     return 0;
// }


// int main(){
//     int a = 6,b=7;
//     a=a+b;
//     b=a-b;
//     a=a-b;
//     printf("%d=a , %d=b",a,b);
// }

// int main(){
//     int a,b,c,d;
//     scanf("%d",&a);

//     scanf("%d",&b);
//     c=a+b;
//     d=a*b;
//     if(a>b){
//         printf("%d",c);

//     }
//     else{
//         printf("%d",d);
//     }
// }

// int main() {
//     char name[]="Suhani";
//     int n=strlen(name);
//     for(int i=n-1;i>=0;i--){
//         printf("%c\n",name[i]);
//     }
    
// }

// int main(){
//     int T,n;
//     T=0;
//     char name[]="Suhani";
//     n=strlen(name);
//     for(int i=0;i<n;i++){
//         T++;
        
//     }
//     printf("%d",T);
// }


// int main(){
//     int T,n;
//     T=0;
//     char name[]="Suhani";
//     n=strlen(name);
//     for(int i=0;i<n;i++){
//         if(name[i]=='a'|| name[i]=='e' || name[i]=='i' ||name[i]=='o' || name[i]=='u'){
//             T++;
//         // printf("%d",T);    
            
//         } 
//     }
//     printf("%d",T);
// }


// int main(){
//     int V,C,n;
//     V=0;
//     C=0;
    
//     char name[]="Suhanii";
//     n=strlen(name);
//     for(int i=0;i<n;i++){
//         if(name[i]=='a'|| name[i]=='e' || name[i]=='i' ||name[i]=='o' || name[i]=='u'){
//             V++;
        
//         } 
//         else{
//             C++;
//         }
        
//     }
//     if(V>=C){
//         printf("%d = Vowel",V);
//     }
//     else{
//         printf("%d = Consonants",C);
//     }
    
    
// }
// int main(){
//     char a;
//     int b;
//     scanf("%c",&a);
//     char name[]="Suhani";
//     int n=strlen(name);
//     for(int i=0;i<n;i++){
//         if(a==name[i]){
//             b=1;
//         }
//         else{
//             b = 0;
//         }
//     }
//     if(b=1){
//         printf("Available");
//     }
//     else{
//         printf("Not Available");
//     }
//  }

// int main() {
    
//     int sum=0;
//     int i=21;
//     while(i<=41){
//         if(i%2==0){
//             sum+=i;
//         }
//         i++;
//     }
//     printf("%d",sum);

//     return 0;
// }

// int main(){
//     int i=1;
//     for(i=1;i<=50;i++){
//         if(i%3==0 || i%5==0){
//             continue;
//         }
//         printf("%d ",i);
//     }
// }
//largest from two input iteration till that no.
// int main() {
//     int a,b;
//     scanf("%d",&a );
//     scanf("%d",&b);
//     int c;
//     if(a>b){
//         c=a;
        
//     }
//     else{
//         c=b;
//     }
//     for(int i=1;i<=c;i++){
//         printf("%d\n",i);
//     }
// }

//input which is divisible by increamented by 2 else by 3
// int main(){
//     int a;
//     scanf("%d",&a);
//     if(a%2==0){
//         for(int i=1;i<=a;i+=2){
//             printf("%d\n",i);
//         }
        
//     }
//     else{
//         for(int i=1;i<=a;i+=3){
//             printf("%d\n",i);
//         }
//     }
// }
//n0.1-100 divisible by 10 or have 0 as unit no.
// int main(){
//     for(int i=0;i<=100;i+=10){
//         printf("%d\n",i);
//     }
// }
//no.1-30,divisible by 3 and 5
// int main(){
//     for(int i=1;i<=30;i++){
//         if(i%3==0){
//             printf("Hey!\n");
            
//         }
//         else if(i%5==0){
//             printf("Hello!\n");
//         }
//         else{
//             printf("%d\n",i);
//         }
        
//     }
// }