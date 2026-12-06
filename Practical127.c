/*To write a C program to find all duplicate elements in a given array of integers*/
#include <stdio.h>

int main() {
    int arr[100], n;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Duplicate elements: ");
   for(int i = 0; i < n; i++) {
        int flag = 0;
       for(int j = 0; j < i; j++) {
            if(arr[i] == arr[j]) {
                flag = 1;
                break;
            }
        }
        if(flag == 1)
            continue;
       for(int j = i + 1; j < n; j++) {
            if(arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                break;
            }
        }
    }
   return 0;
}
