class Solution:
    def vowelStrings(self, words: List[str], queries: List[List[int]]) -> List[int]:
        vowels='aeiou'
        pre=[0]
        sum=0

        for w in words:
            if w[0] in vowels and w[-1] in vowels:
                sum+=1
            pre.append(sum)
        
        out=[pre[r+1]-pre[l] for l,r in queries]
        return out
