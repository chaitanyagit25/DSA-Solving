#include<bits/stdc++.h>
using namespace std;
int bad;
bool isBadVersion(int version){
    return version >= bad;
}
class Solution{
    public:
    int firstBadVersion(int n){
        int low =1,high =n;
        while(low<high){
            int mid = low+(high-low)/2;
            if(isBadVersion(mid)){
                high = mid;
            }
            else{
                low = mid+1;
            }
        }
        return low;
    }
};
int main(){
    int n;
    cout<<"enter total versions and first bad version: ";
    cin>>n>>bad;
    Solution s;
    cout<<"first bad version: "<<s.firstBadVersion(n)<<endl;
    return 0;
}