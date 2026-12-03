class Solution:
    def maxScore(self, s: str) -> int:
        """
        Best = zero_left+one_right = zero_left + (one_total-one_left)
        Since for a string one_total is constant
        We need to maximize the value of zero_left - one_left
        """

        ## Maintains the number of 0's and 1's in left prefix
        zero,one=0,0
        best=float('-inf')

        
        for i in range(len(s)):
            if s[i]=='0': zero+=1
            else: one+=1

            # To avoid splitting at the last charecter
            if i<len(s)-1:
                best=max(best,zero-one)
        
        return best+one
