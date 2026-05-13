#include <stdio.h>

int main() {
    int arr[100], n, key, i;
    int low, high, mid;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements in sorted order:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    low = 0;
    high = n - 1;
    int found = -1;

    
    while(low <= high) {
        mid = (low + high) / 2;

        if(arr[mid] == key) {
            found = mid;
            break;
        }
        else if(arr[mid] < key) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    if(found != -1) {
        
        int left = found;
        while(left >= 0 && arr[left] == key) {
            left--;
        }

        
        int right = found;
        while(right < n && arr[right] == key) {
            right++;
        }

        printf("Element found at positions: ");
        for(i = left + 1; i < right; i++) {
            printf("%d ", i + 1); 
        }
        printf("\n");
    } else {
        printf("Element not found\n");
    }

    return 0;
}