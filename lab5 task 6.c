#include <stdio.h> 
int main() {
    int a = 3;
    int b = 4;
    int a_binary = 11;   
    int b_binary = 100;  
    int res1, res2, finalres;
    
    
    printf("a in decimal is %d\n", a);
    printf("b in decimal is %d\n", b);
    printf("a in binary: %d\n", a_binary);
    printf("b in binary: %d\n\n", b_binary);

    res1 = a & b;
    printf("The result for (a&b) is %d because & operator gives us 0 if both the bits are not 1\n\n", res1);

    res2 = a ^ b;
    printf("The result for (a^b) is %d because the XOR operator gives us 1 if the bits are different\n\n", res2);

    finalres = res1 | res2;
    printf("Final result is for (a&b) | (a^b) %d because the OR operator gives us 1 if at least one bit is 1\n", finalres);

    return 0;
}

