class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        mp = {}
        n = len(nums)
        for i in range(0,n):
            mp[nums[i]]=i
        
        for i in range(0,n):
            rem = target-nums[i]

            if rem in mp and i != mp[rem]:
                return [i,mp[rem]]