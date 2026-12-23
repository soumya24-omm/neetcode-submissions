class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
        # [1, 2, 3, 3]
        freq = {}

        for num in nums:
            freq[num] = freq.get(num, 0) + 1
        
        i = len(freq)
        for key,value in freq.items():
            if value > 1:
                return True
        
        return False