/*Some numbers can be written as a sum of two or more consecutive positive integers. For example, 9 = 4 + 5 and also 9 = 2 + 3 + 4.

Given an integer N, print every way of writing N as a sum of two or more consecutive positive integers, and then print the total number of ways.

Input Format

A single integer N.

Output Format

For each way, print the consecutive integers on one line, in increasing order, separated by a single space. Print the ways in increasing order of their first number.

On the last line, print the total number of ways. If there is no way, print only 0.

Constraints

1 ≤ N ≤ 1000

Sample Input

15
Sample Output

1 2 3 4 5
4 5 6
7 8
3
Explanation

Starting from 1: 1 + 2 + 3 + 4 + 5 = 15, so this is a valid way. Starting from 2: 2 + 3 + 4 + 5 = 14 and adding 6 gives 20, which jumps past 15, so no way starts from 2. Starting from 4: 4 + 5 + 6 = 15. Starting from 7: 7 + 8 = 15. No other starting number works, so there are 3 ways. The number 15 alone is not counted because at least two integers are required.*/
#include <stdio.h>
int main() {
    int N,count = 0;
    scanf("%d", &N);
    // A sequence of at least two positive integers can start at most at N / 2
    for (int s = 1; s <= N / 2; s++) {
        int sum = 0;
        for (int curr = s; sum < N; curr++) {
            sum += curr;
            if (sum == N) {
                count++;
                // Print the consecutive integers from start to curr
                for (int k = s; k <= curr; k++) {
                    printf("%d%s", k, (k == curr) ? "" : " ");
                }
                printf("\n");
                break;
            }
        }
    }
    printf("%d\n", count);
     return 0;
}
