class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(), people.end());
        int l=0;
        int r=people.size()-1;
        int count=0;
        while(l<r){
            int sum=people[l]+people[r];
            if(sum<=limit) {
                people[l]=0;
                people[r]=0;
                count++;
                l++;
            }
            r--;
        }
        for(int& person:people){
            if(person!=0) count++;
        }
        return count;
    }
};