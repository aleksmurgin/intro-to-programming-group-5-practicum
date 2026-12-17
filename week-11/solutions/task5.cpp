#include<iostream>

int binarySearch(const int* arr, int left, int right, int target){
    if(right < left){
        return -1;
    }

    int mid = left + (right - left) / 2;

    if(arr[mid] == target){
        return mid;
    }else if(arr[mid] > target){
        return binarySearch(arr, left, mid - 1, target);
    }else{
        return binarySearch(arr, mid + 1, right, target);
    }
}

int main(){
    const int arr[] = {1, 3, 5, 7, 9, 11, 13};

    std::cout << binarySearch(arr, 0, 6, 9) << std::endl;
    std::cout << binarySearch(arr, 0, 6, 1) << std::endl;
    std::cout << binarySearch(arr, 0, 6, 13) << std::endl;
    std::cout << binarySearch(arr, 0, 6, 4) << std::endl;

    return 0;
}