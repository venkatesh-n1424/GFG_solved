class Solution:
    def nthUglyNumber(self, n: int, a: int, b: int, c: int) -> int:
        maxi=max(a,b,c)
        cnt=0
        for i in range(1,10**9):
            if i%a==0 or i%b==0 or i%c==0:
                res=i
                cnt=cnt+1
                if cnt==n:
                    break
        return res
        