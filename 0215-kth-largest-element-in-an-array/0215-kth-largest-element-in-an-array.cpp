class Solution {
public:
void push(vector<int>nums,priority_queue<int>&max_heap)
{
    for(int i=0;i<nums.size();i++)
    {
        max_heap.push(nums[i]);
    }
}
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int>max_heap;
        push(nums,max_heap);
        while(k-->1)
        {
            max_heap.pop();
        }
        return max_heap.top();
    }
};