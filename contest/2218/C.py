# Author : JamshidX
import math
import sys
input = sys.stdin.readline
MOD = 10**9 + 7
def solve():
    n = int(input())
    x = 3 * n
    for i in range(1, n + 1):
        print(i , end = ' ')
        print(x - 1 , end = ' ')
        print(x , end = ' ')
        x = x - 2
    print();
t = 1  
t = int(input())
for _ in range(t):
    solve()
