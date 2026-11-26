
// #include <iostream>
// #include <vector>
// #include <unordered_map>
// #include <queue>
// using namespace std;

// int main() {

//     vector<int> nums = {1, 1, 1, 2, 2, 3};
//     int k = 2;

//     unordered_map<int, int> freq;

//     for (int i = 0; i < nums.size(); i++) {
//         freq[nums[i]]++;
//     }

//     priority_queue<pair<int, int>> pq;

//     for (auto x : freq) {
//         pq.push({x.second, x.first});
//     }

//     cout << "Answer: ";

//     for (int i = 0; i < k; i++) {
//         cout << pq.top().second << " ";
//         pq.pop();
//     }

//     return 0;
// }
// //Q2. K Most Frequent Elements
// What does the question ask?

// Find the k numbers that appear most frequently in an array.

// Example:

// nums = [1,1,1,2,2,3]

// k = 2

// Output: [1,2]

// Logic:
// 1. Use unordered_map to count the frequency of each number.
// 2. Store frequencies in a priority queue.
// 3. Get the highest frequency first.
// 4. Print only k elements.
// Important code:
// unordered_map<int, int> freq;

// for (int i = 0; i < nums.size(); i++) {
//     freq[nums[i]]++;
// }


// Counts how many times each number appears.
// priority_queue<pair<int, int>> pq;


// Creates a max priority queue.
// for (auto x : freq) {
//     pq.push({x.second, x.first});
// }


// Stores frequency and number in the priority queue.
// for (int i = 0; i < k; i++) {
//     cout << pq.top().second << " ";
//     pq.pop();
// }


// Prints the top k frequent numbers.

// Short summary for exam:

// Count the frequency using a hash map, store the results in a max heap, and extract the top k frequent elements.
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    vector<int> nums = {1, 1, 1, 2, 2, 3};
    int k = 2;

    priority_queue<pair<int, int>> pq;

    for (int i = 0; i < nums.size(); i++) {

        int count = 0;

        for (int j = 0; j < nums.size(); j++) {
            if (nums[i] == nums[j]) {
                count++;
            }
        }

        bool alreadyAdded = false;

        for (int j = 0; j < i; j++) {
            if (nums[i] == nums[j]) {
                alreadyAdded = true;
                break;
            }
        }

        if (!alreadyAdded) {
            pq.push({count, nums[i]});
        }
    }

    cout << "Answer: ";

    for (int i = 0; i < k; i++) {
        cout << pq.top().second << " ";
        pq.pop();
    }

    return 0;
}