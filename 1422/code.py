class Solution:
    def maxScore(self, s: str) -> int:
        zero,one=0,0
        best=float('-inf')

        for i in range(len(s)):
            if s[i]=='0': zero+=1
            else: one+=1

            # To avoid splitting at the last charecter
            if i<len(s)-1:
                best=max(best,zero-one)
        
        return best+one
