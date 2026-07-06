
#include<stdio.h>
// int main() {                 //L
//     for(int i=1;i<=5;i++){
//         for(int j=1;j<=5;j++){
//             if(i==5||j==1){
//                 printf("* ");
//             }
//             else{
//                 printf("  ");
//             }
//         }
//         printf("\n");
//     }
// }
// int main() {                 //F
//      for(int i=1;i<=5;i++){
//         for(int j=1;j<=5;j++){
//             if(i==1||j==1||i==3){
//                 printf("* ");
//             }
//             else{
//                 printf("  ");
//             }
//         }
//         printf("\n");
//      }
// }

// int main() {                 //H
//      for(int i=1;i<=5;i++){
//         for(int j=1;j<=5;j++){
//             if(i==3||j==1||j==5){
//                 printf("* ");
//             }
//             else{
//                 printf("  ");
//             }
//         }
//         printf("\n");
//      }
// }

// int main() {                   //I  I
//      for(int i=1;i<=5;i++){
//         for(int j=1;j<=5;j++){
//             if(i==1||i==5||j==3){
//                 printf("* ");
//             }
//             else{
//                 printf("  ");
//             }
//         }
//         printf("\n");
//      }
// }

// int main() {                 //E
//      for(int i=1;i<=5;i++){
//         for(int j=1;j<=5;j++){
//             if(i==1||i==5||i==3||j==1){
//                 printf("* ");
//             }
//             else{
//                 printf("  ");
//             }
//         }
//         printf("\n");
//      }
// }

// int main() {                     //T
//      for(int i=1;i<=5;i++){
//         for(int j=1;j<=5;j++){
//             if(i==1||j==3){
//                 printf("* ");
//             }
//             else{
//                 printf("  ");
//             }
//         }
//         printf("\n");
//      }
// }

// int main() {                 //T
//      for(int i=1;i<=5;i++){
//         for(int j=1;j<=5;j++){
//             if(i==1||j==3){
//                 printf("* ");
//             }
//             else{
//                 printf("  ");
//             }
//         }
//         printf("\n");
//      }
// }

// int main(){
//     for(int i=1;i<=5;i++){           //N
//         for(int j=1;j<=5;j++){
//             if(j==1||j==5||i==j){
//                 printf("@ ");
                
//             }
//             else{
//                 printf("  ");
//             }
//         }
//         printf("\n");
//     }
// }

// int main(){
//     for(int i=1;i<=5;i++){
//         for(int j=1;j<=5;j++){           //Z
//             if(i==1||i==5||i+j==6){
//                 printf("@ ");
                
//             }
//             else{
//                 printf("  ");
//             }
//         }
//         printf("\n");
//     }
// }

int main(){
    for(int i=1;i<=5;i++){
        for(int j=1;j<=5;j++){
            if(j==1||i==1&&j<=4||i==3&&j<=4||i==2&&j==5){
                printf("@ ");
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
}

int main(){
    for(int i=1;i<=5;i++){
        for(int j=1;j<=5;j++){
            if(i==1&&(j>=2&&j<=4)||i==3||j==1&&i>=2||j==5&&i>=2){
                printf("@ ");
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
}
int main(){
    for(int i=1;i<=6;i++){
        for(int j=1;j<=5;j++){
            if( j==1&&i>=2&&i<=3||j==5&&i>=2&&i<=3||i==1&&(j>=2&&j<=4)||i==4&&(j>=2&&j<=4)||i==j && i>=3&&i<=6 ){
                printf("@ ");
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
}
int main(){
    for(int i=1;i<=6;i++){
        for(int j=1;j<=5;j++){
            if(i==1&&(j>=2&&j<=5)||j==1&&(i==2)||i==3&&(j>=2&&j<=4)  ||i==4&&j==5||i==5&&(j>=1&&j<=4)){
                printf("@ ");
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
}
int main(){
    for(int i=1;i<=6;i++){
        for(int j=1;j<=5;j++){
            if(j==1||j==5||i==2&&j!=3||i==3&&j==3){
                printf("@ ");
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
}
