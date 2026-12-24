# Author : JamshidX
import math
import sys
input = sys.stdin.readline
MOD = 10**9 + 7
def solve():
    a = list(map(int, input().split()))
    b = max(a)
    ans = -(sum(a) - b) + b
    print(ans)

t = 1  
t = int(input())
for _ in range(t):
    solve()
