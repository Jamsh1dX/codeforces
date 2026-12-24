# Author : JamshidX
import math
import sys
input = sys.stdin.readline
MOD = 10**9 + 7
def solve():
    n = int(input())
    x = 1
    for i in range(n):
        print(x * (x + 2) , end = ' ')
        x = x + 2
    print();
t = 1  
t = int(input())
for _ in range(t):
    solve()
