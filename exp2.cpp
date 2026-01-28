#include <bits/stdc++.h>
using namespace std;

int linear_search(vector<int> nums, int key){
    int n = nums.size();
    for(int i = 0; i < n; i++){
        if(nums[i] == key) return i;
    }
    return -1;
}

int binary_search(vector<int> nums, int key){
    int n =  nums.size(), st = 0, end = n-1;
    while(st < end){
        int mid = (st+end)/2;

        if(nums[mid]==key) return mid;
        else if(nums[mid] < key) st = mid+1;
        else end = mid-1;
    }
    return -1;
}

vector<int> sel_sort(vector<int> nums){
    int n = nums.size();
    for(int i = 0; i < n-1; i++){
        int min = i;
        for(int j = i+1; j < n; j++){
            if(nums[j] < nums[min])  min = j;
        }
        swap(nums[i], nums[min]);
    }
    return nums;
}

vector<int> bub_sort(vector<int> nums){
    int n = nums.size();
    for(int i = n-1; i > 0; i--){
        for(int j = 0; j < i; j++){
            if(nums[j] > nums[j+1]) swap(nums[j], nums[j+1]);
        }
    }
    return nums;
}

vector<int> inser_sort(vector<int> nums){
    int n = nums.size();
    for(int i = 1; i < n; i++){
        int pivot = nums[i], j = i-1;
        while(j > -1 && nums[j] > pivot){
            nums[j+1] = nums[j];
            j--;
        }
        nums[j+1] = pivot;
    }
    return nums;
}

int main(void){
    vector<int> nums = {0,-4,3,77,-654,98};
    vector<int> sol = sel_sort(nums);
    
    cout << "The original array is : ";
    for(int i : nums){
        cout << i << " ";
    }
    cout << "\n";

    cout << "The sorted array is: ";
    for(int i : sol){
        cout << i << " ";
    }
    cout << "\n";
