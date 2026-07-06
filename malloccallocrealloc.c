// #include <stdio.h>
// #include <stdlib.h>

// int main() {  //sum of ele from array
//     int a;
//     scanf("%d",&a);
//     int *p = (int *)calloc(a,sizeof(int));
//     for(int i=0;i<5;i++){
//         scanf("%d",&p[i]);
//     }
//     int sum =0;
//     for(int i=0;i<a;i++){
//         sum+=p[i];
//     }
//     printf("%d",sum);
    
// }

// int main(){ //multiplication of no. after reallocation
//     int a,b;
//     scanf("%d",&a);
//     scanf("%d",&b);
//     int *p;
//     p=(int *)malloc(a*sizeof(int));
//     p =(int *)realloc(p,b*sizeof(int));
//     for(int i=0;i<b;i++){
//         scanf("%d",&p[i]);
//     }
//     int mul = 1;
//     for(int i=a;i<b;i++){
//         mul*=p[i];
//     }
//     printf("%d",mul);
    
// }
// int main(){ //checking an ele present or not
//     int a;
//     scanf("%d",&a);
//     int *p = (int *)calloc(a,sizeof(int));
//     for(int i=0;i<a;i++){
//         scanf("%d",&p[i]);
//     }
//     int b;
//     scanf("%d",&b);
//     int temp =0;
//     for(int i=0;i<a;i++){
//         if(p[i]==b){
//             temp=1;
//         }
//     }
//     if(temp==0){
//         printf("%d not available.",b);
//     }
//     else{
//         printf("%d available.",b);
//     }
}
   