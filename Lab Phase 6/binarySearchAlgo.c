// WAP to implement binary search algorithm on sorted array
#include <stdio.h>
#include <math.h>
int main(){
    int n, key;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d sorted elements:\n", n);
    for (int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    printf("Enter the element to search: ");
    scanf("%d", &key);
    int low = 0, high = n - 1, mid, found = 0;
    while (low <= high){
        mid = (int)floor((low + high) / 2.0);
        if (arr[mid] == key){
            found = 1;
            break;
        }
        else if (key < arr[mid]){
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    if (found){
        printf("%d found at index %d\n", key, mid);
    }
    else{
        printf("%d not found in the array\n", key);
    }
    return 0;
}