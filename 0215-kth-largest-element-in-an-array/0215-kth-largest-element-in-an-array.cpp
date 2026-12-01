class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
    //    1-priority_queue banate he 
    //    2-pura iterate hone tak last me ese k ki condition likh ke kuch kard denge
    //    3-priority_queue normal banega jo top ke elemtns ko nikalta he
    //    4-kuch greateer than karke method yaad aa rha he wo delete kare he phir
    //    5-toh priority queue ke methods bhool gya hoonn me 
    //    6-sort karke toh kuch nhi he n-k element nikal lednge 
    //    7-chalo ab try karta hoon kuch
     priority_queue<int,vector<int>,greater<int>>pq;
     for(int num:nums){
        pq.push(num);
        if(pq.size()>k){
            pq.pop();
        }
     }
     return pq.top();
      
       
       
    }       
    
};