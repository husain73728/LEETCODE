class Solution(object):
    def removeElement(self, nums, val):
        """
        :type nums: List[int]
        :type val: int
        :rtype: int
        """
        ins=0
        for i in nums:
            if i==val:
                ins+=1
            else:
                continue
        for i in range(ins):
            nums.remove(val)
        for i in range(ins):
            nums.append(val) 
        return len(nums)-ins
        
