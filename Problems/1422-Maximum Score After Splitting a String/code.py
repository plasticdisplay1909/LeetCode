class Solution:
    def maxScore(self, s: str) -> int:
        n=len(s)

        zero=[0]*(n+1)
        for i in range(n):
            zero[i+1]=zero[i]+(s[i]=='0')
        # print(zero)

        one=[0]*(n+1)
        for i in range(n,0,-1):
            one[i-1]=one[i]+(s[i-1]=='1')
        # print(one)

        count=[0]*(n+1)
        for i in range(n+1):
            count[i]=zero[i]+one[i]

        return max(count[1:n])
