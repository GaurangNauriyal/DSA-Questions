class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int count=0;
        int num=1;
        for(int i=0;i<arr.size();i++){
            while(num<arr[i]){
                count++;
                if(count==k)
                    return num;
                num++;
            }
            num++;
        }
        while(true){
            count++;
        if(count==k)
            return num;

        num++;
        }
    }
};