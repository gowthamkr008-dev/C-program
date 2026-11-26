// // #include <stdio.h>
// // #include <stdlib.h>
// // int main() {
// //     int *arr = (int *)malloc(5 * sizeof(int));
// //     if (arr == NULL) return 1;
// //     for (int i = 0; i < 5; i++) {
// //         arr[i] = i * 10;
// //     }
// //     // Attempting to free only a part of the allocated block
// //     free(arr + 2);
// //     printf("First element: %d\n", arr[0]);
// //     free(arr);
// //     return 0;
// // }


// #include <stdio.h> 
 
// int main() 
// { 
//     int size, arr[50], i, num = 1; 
//     scanf("%d", &size); 
 
//     for (i = 0; i < size; i++) 
//         scanf("%d", &arr[i]); 
 
//     while (1) 
//     { 
//         int found = 0; 
 
//         for (i = 0; i < size; i++) 
//         { 
//             if (arr[i] == num) 
//             { 
//                 found = 1; 
//                 break; 
//             } 
//         } 
 
//         if (!found) 
//         { 
//             printf("The smallest positive number missed is: %d", num); 
//             break; 
//         } 
 
//         num++; // check next positive number 
//     } 
 
//     return 0; 
// } 


// #include <stdio.h> 
 
// int main() 
// { 
//     int num, sum, temp; 
 
//     scanf("%d", &num); 
 
//     temp = num; 
 
//     // Repeat until sum becomes single digit 
//     while (temp > 9) 
//     { 
//         sum = 0; 
//         while (temp != 0) 
//         { 
//             sum += temp % 10; 
//             temp /= 10; 
//         } 
//         temp = sum;  
//     } 
 
//     if (temp == 1) 
//         printf("%d is a Magic Number", num); 
//     else 
//         printf("%d is not a Magic Number", num); 
 
//     return 0;
//   }

#include <stdio.h>
 
int main()  
{ 
    int num, pos, n; 
    printf("Enter number: "); 
    scanf("%d", &num); 
    printf("Enter position and number of bits: "); 
    scanf("%d %d", &pos, &n); 
 
    int mask = ((1 << n) - 1) << (pos - n + 1); 
    int bits = (num & mask) >> (pos - n + 1); 
 
    printf("mask %b\n",mask);
    printf("bits in num %b\n",num);
    printf("Extracted bits = %b\n", bits); 
    return 0; 
} 
 
