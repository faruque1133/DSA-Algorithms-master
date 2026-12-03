#include<bits/stdc++.h>
using namespace std;

void bubbleSort(vector<int> &nums) {
    int size = nums.size();

    for(int i=0; i<size-1; ++i) {

        int j = 0;

        bool flag = false;
        while(j < size-i-1) {

            if(nums[j] > nums[j+1]) {
                swap(nums[j], nums[j+1]);
                flag = true;
            }

            j++;
        }

        if(!flag) {
            break;
        }
    }
}

void insertionSort(vector<int> &nums) {

    int size = nums.size();

    for(int i=1; i<size; ++i) {

        int j = i;

        while(j>0 && nums[j] < nums[j-1]) {
            swap(nums[j], nums[j-1]);
            j--;
        }
    }

}

void selectionSort(vector<int> &nums) {
    
    int size = nums.size();

    for(int i=0; i<size-1; ++i) {

        int minmIndex = i;

        for(int j=i+1; j<size; ++j) {

            if(nums[j] < nums[minmIndex]) {
                minmIndex = j;
            }

        }

        swap(nums[i], nums[minmIndex]);

    }
}

void print(vector<int> &nums) {
    
    int size = nums.size();

    for(int i=0; i<size; ++i) {
        cout<<nums[i]<<" ";
    }

    cout<<endl;
}

int main() {
    vector<int>input = {8, 12, 7, 11, 2, 90, 27};
    
    // bubbleSort(input);

    insertionSort(input);

    // selectionSort(input);

    print(input);

    return 0;
}