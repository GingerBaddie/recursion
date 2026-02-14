#include<iostream>
#include<vector>
using namespace std;

int binarySearch(vector<int> arr, int target, int start, int end){
    
    if(start <= end) {
        int mid = start + (end - start)/2;

            if(arr[mid] == target) {
                return mid;
            }

            if(target > arr[mid]) {
                return binarySearch(arr, target, mid + 1, end);
            }

            if(target < arr[mid]) {
                return binarySearch(arr, target, start, mid - 1);
            }
    }
    
    else {
        return -1;
    }
    
}
int main()
{
    vector<int> arr = {1,2,3,4,5,6,7,8,9,10};
    cout<<binarySearch(arr, 7, 0, 10);
    return 0;
}