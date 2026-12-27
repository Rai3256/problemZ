#include <iostream>
#include <vector>

using namespace std;


int main(){
    long int n, sum = 0;
    cin >> n;

    vector<int> nums(n);

    for(int i =0; i < (n-1); i++){
         cin >> nums[i];
         sum += nums[i];
    }
 n = (n*(n+1)/2) - sum;

 cout << n;
}