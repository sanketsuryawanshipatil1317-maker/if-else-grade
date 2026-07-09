// Name : Sanket B Suryawanshi
// PRN : 2503033111372060

#include <stdio.h>

int main() {
    int a; // 'b' was declared but never used, so we can remove it
    
    printf("Enter your marks: \n");
    scanf("%d", &a);
    
    if (a > 100) {
        printf("GRADE: INVALID MARKS TRY AGAIN \n");
    } 
    else if (a >= 90) {
        printf("GRADE: EXCELLENT \n");
    } 
    else if (a >= 80) {
        printf("GRADE: A \n");
    } 
    else if (a >= 70) {
        printf("GRADE: B \n");
    } 
    else if (a >= 60) {
        printf("GRADE: C \n");
    } 
    else if (a >= 50) {
        printf("GRADE: D \n");
    } 
    else if (a >= 40) {
        printf("GRADE: E \n"); // Changed to 'E' to distinguish from 50+
    } 
    else {
        printf("GRADE: FAIL \n");
    }
    
    return 0;
}