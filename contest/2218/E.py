# Author : JamshidX
import math
import sys
input = sys.stdin.readline
MOD = 10**9 + 7
def solve():
    n = int(input())
    a = list(map(int, input().split()))
    ans = 0
    for i in range(n):
        for j in range(i+1, n):
            ans = max(ans, a[i] ^ a[j])
    print(ans)
t = 1  
t = int(input())
for _ in range(t):
    solve()
