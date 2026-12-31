class Solution:
    def findCenter(self, edges: list[list[int]]) -> int:
        freq = Counter(num for row in edges for num in row)

        ans = 0

        for val in freq:
            if ans < freq[val]:
                ans = val
        
        return ans