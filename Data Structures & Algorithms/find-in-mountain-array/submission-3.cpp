/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
public:
    int findInMountainArray(int target, MountainArray &mountainArr) {
        const int length=mountainArr.length();
        if(length<3) return -1;

        int low=0;
        int high=length-1;
        
        int index=-1;

        while(low<high){

            int mid=low+(high-low)/2;
            if(mountainArr.get(mid)<mountainArr.get(mid+1)){
                low=mid+1;
            }else{
                high=mid;
            }
        }

        index=low;

        low=0;
        high=index;

        while(low<=high){

            int mid=low+(high-low)/2;
            int num=mountainArr.get(mid);
            if(num==target)
                return mid;
            else if(num<target)
                low=mid+1;
            else
                high=mid-1;
        }

        low=index;
        high=length-1;

        while(low<=high){

            int mid=low+(high-low)/2;
            int num=mountainArr.get(mid);
            if(num==target)
                return mid;
            else if(num<target)
                high=mid-1;
            else
                low=mid+1;
        }



        return -1;
    }
};