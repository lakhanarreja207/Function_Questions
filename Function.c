// #include <stdio.h>

// int add(int a, int b) {  
//     int sum = a + b;
//     return sum;
// }

// int main() {
//     int x,y;
//     printf("Enter a Number: ");
//     scanf("%d", &x);
//     printf("Enter a Number: ");
//     scanf("%d", &y);
//     int answer = add(x, y);  

//     printf("The sum is %d\n", answer);
//     return 0;
// }


// #include<stdio.h>
// int factorial(int n){
// if(n==0 || n== 1){
//     return 1;
// } 
// else{
//     return n*factorial(n-1);
// }
// }
// int main(){
//  int n,ans;
//  printf("Enter a number for factorial: ");
//  scanf("%d", &n);
//  ans = factorial(n);
//  printf("Factorial is %d", ans);
// }



// #include<stdio.h>
// int square(int num){
//     return num*num;
// }
// int main(){
//     int sum, num;
//     printf("Enter a number to get square: ");
//     scanf("%d", &num);
//     sum = square(num);
//     printf("The Square is %d", sum);
// }




// #include<stdio.h>
// int cube(int num){
//     return num*num*num;
// }
// int main(){
//     int sum,num;
//     printf("Enter a number for cube: ");
//     scanf("%d", &num);
//     sum = cube(num);
//     printf("The cube is %d", sum);
// }



// // QUESTION 1
// #include<stdio.h>
// int Multiple(int a,int b){
//     return a*b;
// }
// int main(){
//     int a,b,sum;
//     printf("Enter a number: ");
//     scanf("%d", &a);
//     printf("Enter a number: ");
//     scanf("%d", &b);
//     sum = Multiple(a,b);
//     printf("The answer after muliply is %d", sum);

// }



// #include<stdio.h>
// #include<math.h>
// int pow(int a, int b){
// return pow(a,b);
// }
// int main(){
//     int a,b,sum;
//     printf("Enter a number: ");
//     scanf("%d", &a);
//     printf("Enter a number: ");
//     scanf("%d", &b);
//     sum = pow(a,b);
//     printf("The power is %d", sum);
// }





// #include<stdio.h>
// int power(int e, int b){
//     int sum=0,i;
//     sum = b;
//     for (i=1;i<=(e-1);i++){
//         sum = (sum*b);
//     }
// return sum;
// }
// int main(){
//     int e,b,sum;
//     printf("Enter a base: ");
//     scanf("%d", &b);
//     printf("Enter a exponenet: ");
//     scanf("%d", &e);
//     sum = power(e,b);
//     printf("The Power is %d", sum);
// }



// #include<stdio.h>
// int main(){
//     int num,i,Fab=0,a=1,b=1;
//     printf("Enter nth Term for Fabonachi: ");
//     scanf("%d", &num);
//     for (i =1; i<= num;i++){
//         printf("%d\t", Fab);
//         Fab = a;
//         a = b;
//         b = Fab+a; 
//     }
// }


// #include<stdio.h>
// int Fab(int n){
//     if (n==0){
//         return n;
//     }
//     else if(n==1){
//         return n;
//     }
//     else{
//        return Fab(n-1)+ Fab(n-2);
//     }
// }
// int main(){
//     int i,num;
//     printf("Enter the nth term Fabonachi: ");
//     scanf("%d", &num);
//     for(i=0;i<num;i++){
//         printf("%d\t", Fab(i));
        
//     }
// }






// //Multiple of Two inputs Function.

// #include<stdio.h>
// int Multi(int a, int b){
//     return (a*b);
// }
// int main(){
//     int x,y;
//     printf("Enter a number: ");
//     scanf("%d", &x);
//     printf("Enter a number: ");
//     scanf("%d", &y);
//     Multi(x,y);
//     printf("The product of both interger is %d", Multi(x,y));

// }




// // Power function
// #include<stdio.h>
// int i,sum=1;
// int Power(int base,int exp){
//     for(i =1;i<=exp;i++){
//         sum = base * sum;
//     }
//     return sum;
// }
// int main(){
//     int a,b;
//     printf("Enter the base to find power: ");
//     scanf("%d", &a);
//     printf("Enter the exponent to find power: ");
//     scanf("%d", &b);
//     Power(a,b);
//     printf("The power of %d base and %d exponent is %d", a,b,sum);
// }


// //Recursive Fabonachi Function

// #include<stdio.h>
// int Fab(int num){
//     if (num == 0 || num == 1){
//         return num;
//     }
//     else{
//         return Fab(num-1)+Fab(num -2);
//     }
// }
// int main(){
//     int x,i;
//     printf("Enter the nth term you want fabonachi: ");
//     scanf("%d", &x);
//     for(i=0;i<x;i++){
//         printf("%d\t", Fab(i));
//     }
// }





// #include<stdio.h>
// int size,i,temp=0;
// int Max(int Array[], int size){
//     for(i=1;i<size;i++){
//         if (Array[i]> temp){
//             temp = Array[i];
//         }
//     }
//     return temp;
// }
// int main(){
//     printf("Enter the size of Array: ");
//     scanf("%d", &size);
//     int Num[size];
//     for(i=0;i<size;i++){
//         printf("Enter the Value at index %d", i);
//         scanf("%d", &Num[i]);
//     }
//         int val = Max(Num);
//         printf("The Largest Value in Array is %d", val);
// }




#include<stdio.h>

int Max(int Array[], int size){
    int temp = Array[0];   // start from first element

    for(int i = 1; i < size; i++){
        if (Array[i] > temp){
            temp = Array[i];
        }
    }
    return temp;
}

int main(){
    int size;

    printf("Enter the size of Array: ");
    scanf("%d", &size);

    int Num[size];

    for(int i = 0; i < size; i++){
        printf("Enter the value at index %d: ", i);
        scanf("%d", &Num[i]);
    }

    int val = Max(Num, size);

    printf("The Largest Value in Array is %d", val);

    return 0;
}
