class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
        dictOfList = {}
        for n in nums : 
            if n in dictOfList:
                return True
            else :
                dictOfList[n] = 1
        return False
        