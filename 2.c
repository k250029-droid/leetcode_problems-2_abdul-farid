#include <stdio.h>

void reverseString(char* s, int sSize) {
    int left = 0;
    int right = sSize - 1;
    
    while (left < right) {
        // swap characters
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        
        left++;
        right--;
    }
}

// Helper function to print the array
void printArray(char* s, int size) {
    printf("[");
    for (int i = 0; i < size; i++) {
        printf("\"%c\"", s[i]);
        if (i < size - 1) {
            printf(",");
        }
    }
    printf("]\n");
}

int main() {
    // Example 1
    char s1[] = {'h', 'e', 'l', 'l', 'o'};
    int size1 = 5;
    
    printf("Input: ");
    printArray(s1, size1);
    
    reverseString(s1, size1);
    
    printf("Output: ");
    printArray(s1, size1);
    
    printf("\n");
    
    // Example 2
    char s2[] = {'H', 'a', 'n', 'n', 'a', 'h'};
    int size2 = 6;
    
    printf("Input: ");
    printArray(s2, size2);
    
    reverseString(s2, size2);
    
    printf("Output: ");
    printArray(s2, size2);
    
    return 0;
}