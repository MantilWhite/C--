#include <stdio.h>
#include <math.h>

// dem so luong chu so
int countDigits(long long n) {
    if (n == 0) return 1;
    int count = 0;
    while (n != 0) {
        n /= 10;
        count++;
    }
    return count;
}

// ham lay gia tri chu so o vi tri pos (vi tri dau tien la 0)
int getDigit(long long n, int pos) {
    while (pos > 0) {
        n /= 10;
        pos--;
    }
    return n % 10;
}

// Ham kiem tra chu so doi xung
// tra ve 1 neu doi xung va 0 neu nguoc lai
int isPalindromeRecursive(long long num, int start, int end) {
    // Neu so do chi co 1 chu so
    if (start > end) {
        return 1;
    }
    
    // So sánh so sanh chu so dau va cuoi
    if (getDigit(num, start) != getDigit(num, end-1)) {
        return 0; 
    }
    
    // Goi de quy phan con lai
    return isPalindromeRecursive(num, start + 1, end-1);
}

// Hàm wrapper de goi de quy
int isPalindrome(long long number) {
    int digits = countDigits(number);
    return isPalindromeRecursive(number, 0, digits);
}

int main() {
    long long number;

    printf("Nhap vao 1 so nguyen lon: ");
    scanf("%lld", &number); 

    if (isPalindrome(number)==1) {
        printf("%lld la so doi xung.\n", number);
    } 
    else {
        printf("%lld khong phai la so doi xung.\n", number);
    }

    return 0;
}