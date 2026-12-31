from collections import defaultdict

class Solution:
    def findPermutationDifference(self, s: str, t: str) -> int:

        mp1 = defaultdict(list)
        mp2 = defaultdict(list)

        for i in range(len(s)):
            mp1[s[i]].append(i)
            mp2[t[i]].append(i)

        ans = 0

        for ch in mp1:
            a = mp1[ch]
            b = mp2[ch]

            for i in range(len(a)):
                ans += abs(a[i] - b[i])

        return ans