#include <stdio.h>
// 程序不一定是算法，需要满足有穷性
// hailstione不一定有穷，获取有n使算法无穷
int hailstone(int n) {
    int length = 1;
    while(1 < n){
        if (n % 2 == 0){
            n = n / 2;
        }
        else{ 
            n = 3 * n + 1;
        }
        
        printf("n=%d \n", n);
        length ++;
    }
    return length;
}

int main(void){
    int n = 165354;
    int len = hailstone(n);
    printf("the length of the hailstone sequence for %d is %d\n", n, len);
}

