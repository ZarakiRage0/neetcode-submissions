class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        dictOfInd = {}
        for i in range(len(nums)):
            rest = target - nums[i]
            if  rest in dictOfInd : 
                return [ dictOfInd[rest], i]
            else :
                dictOfInd[nums[i]] = i

            