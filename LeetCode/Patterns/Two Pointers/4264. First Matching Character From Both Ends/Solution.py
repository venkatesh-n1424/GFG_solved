class Solution:
    def firstMatchingIndex(self, s: str) -> int:
        k=-1
        n = len(s)
        for i in range(0,n):
            if(s[i]==s[n-i-1]):

                
                k=i
               #break
        return k
