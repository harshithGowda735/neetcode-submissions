class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        // declaring the min heap 
        priority_queue<int , vector<int> , greater<int>>pq;

        // pushing the k elements to the min heap 
        for(int i =0;i<k;i++){
            pq.push(nums[i]);
        }

        // if the top is element is smaller than the next element in the array then we pop that and push the new element to heap 
        for(int i =k ; i<nums.size();i++){
            if(nums[i]>pq.top()){
                pq.pop();
                pq.push(nums[i]);
            }
        }
        return pq.top();
    }
};
