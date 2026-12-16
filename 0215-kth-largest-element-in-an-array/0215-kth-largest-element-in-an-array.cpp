class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        //kth element pattern
        //use min heap cuz asked largest ele
        //Maintain a min heap of size K, removing the smallest element whenever its size exceeds K.At the end, pq.top() gives the smallest among the K largest elements, i.e., the Kth largest element.
        priority_queue<int, vector<int>, greater<int>> pq;
        for(int num:nums){
            pq.push(num);
            if(pq.size()>k){
                pq.pop();
            }
        }

        return pq.top();
    }
};