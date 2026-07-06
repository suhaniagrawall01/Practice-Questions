// #include <stdio.h>
// void num(int n){
//     printf("%d\n",n);
//     n++;
//     if(n>40){
//         return;
//     }
//     num(n);
    
// }

// int main() {
//     num(21);
//     // Write C code here
    

//     return 0;
// }
// #include <stdio.h>
// void num(int n){
   
//     if(n%2==0){
//         printf("%d\n",n);
//     }
//     n++;
//     if(n>60){
//         return;
//     }
//     num(n);
    
// }
// int main(){
//     num(31);
// }

// #include <stdio.h>
// int sum(int n,int s ){
//     if(n%2!=0){
//         s+=n;
//     }
//     n++;

//     if(n>75){
//         return s;
//     }
//     sum(n,s);
    
    
// }
// int main(){
//     printf("%d",sum(25,0));
// }

// #include <stdio.h>
// void digits(int n){
//     int r=n%10;
//     printf("%d ",r);
//     n/=10;
//     if(n<=0){
//         return;
//     }
//     digits(n);
// }
//     int main(){
//         digits(567);
//     }    
// #include <stdio.h>
// int sumdigits(int n,int sum){
//     int r=n%10;
//     sum+=r;
//     n/=10;
//     if(n<=0){
//         return sum;
//     }
//     sumdigits(n,sum);
    
// }
// int main(){
//     printf("%d",sumdigits(567,0));
// }

// #include <stdio.h>
// int productdigits(int n,int p){
//     int r=n%10;
//     if(r%2!=0){
//         p*=r;
//     }
//     n/=10;
//     if(n<=0){
//         return p;
// }
// productdigits(n,p);
// }
// int main(){
//     printf("%d",productdigits(567,1));
// }

// #include <stdio.h>
// #include <string.h>
// void name(char* a,int len,int index){
//     if(len>=index)
//     printf("%c\n",a[index]);
    
//     index++;
//     if(index<0){
//         return;
        
//     }
//     name(a,len,index);
    
    
// }
// int main(){
//     name("suhani",strlen("suhani"),0);
// }
// To find prime no. between 21 to 40.
// #include <stdio.h>
// int isPrime(int n,int i){
//     if(n==i){
//         return 1;
        
//     }
//     if(n%i==0){
//         return 0;
//     }
//     i++;
//     isPrime(n,i);
    
// }
// void numbers(int a,int b){
//     int x = isPrime(a,2);
//     if(x==1){
//         printf("%d\n",a);
//     }
//     a++;
//     if(a>b){
//         return;
//     }
//     numbers(a,b);
// }

// int main() {
    
//     numbers(21,40);
// }