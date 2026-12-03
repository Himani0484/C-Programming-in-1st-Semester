/*The digital root of a number is found by repeatedly adding its digits until a single-digit number remains. Read a non-negative integer n and use a do-while loop to compute the digital root. Also print how many rounds of digit-summing were performed. If n is already a single digit, at least one round is still performed (because a do-while loop runs at least once).

 

Input Format:

A single non-negative integer n.

 

Output Format:

Print two lines:

Digital Root = <value>

Rounds = <count>

 

Constraints:

0 <= n <= 10^18

 

Sample Input:

9875

 

Sample Output:

Digital Root = 2

Rounds = 3

 

Explanation:

Round 1: 9+8+7+5 = 29. Round 2: 2+9 = 11. Round 3: 1+1 = 2. The result 2 is a single digit, so the digital root is 2 after 3 rounds.




C*/


1
#include <stdio.h>
2
/* Include other headers as needed */
3
int main()
4
{
5
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
6
    long long n;
7
    int rounds = 0;
8
  scanf("%lld", &n);
9
    do {
10
        long long sum = 0;
11
        if (n == 0) {
12
            sum = 0;
13
        } else {
14
            while (n > 0) {
15
                sum += n % 10;
16
                n /= 10;
17
            }
18
        }
19
        n = sum;
20
        rounds++;
21
    } while (n >= 10);
22
    printf("Digital Root = %lld\n", n);
23
    printf("Rounds = %d\n", rounds);
24
    return 0;
25
}
