
#include <iostream>

using namespace std;
 
int main() {
    int n;
    int arr[100]; 
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int first = -1, last = -1; 
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            first =i;
            break;
        }
    }
     for (int i = n-1; i >=0; i--) {
        if (arr[i] % 2 == 0) {
            last =i;
            break;
        }
    }

 
    if (first == last) {               
        cout << "There are fewer than two even elements in the array" << endl;
        return 0;
    }
 
    long long sum = 0;
    for (int i = first + 1; i < last; i++) sum += arr[i];
 
    cout << "Sum: " << sum << endl;
}
