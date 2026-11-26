#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main() {

    vector<int> nums = {1, 3, -1, -3, 5, 3, 6, 7};

    int k = 3;

    multiset<int> s;

    for (int i = 0; i < nums.size(); i++) {

        s.insert(nums[i]);

        if (s.size() > k) {
            s.erase(s.find(nums[i - k]));
        }

        if (s.size() == k) {

            int middle = k / 2;
            auto it = s.begin();

            for (int j = 0; j < middle; j++) {
                it++;
            }

            cout << *it << " ";
        }
    }

    return 0;
}
//What does the question ask?

// Find the median of every window of size k while moving through an array.

// Example:

// nums = [1,3,-1,-3,5,3,6,7]

// k = 3

// Logic:
// 1. Create a multiset to store numbers in sorted order.
// 2. Insert the next array element.
// 3. If the window becomes larger than k, remove the oldest element.
// 4. When the window reaches size k, find the middle element.
// 5. Repeat for every window.
// Important code:
// multiset<int> s;


// Creates a sorted collection that allows duplicate values.
// s.insert(nums[i]);


// Adds a new element.
// if (s.size() > k) {
//     auto it = s.find(nums[i - k]);
//     s.erase(it);
// }


// Removes the oldest element when the window becomes too large.
// auto it = s.begin();

// advance(it, k / 2);


// Moves the iterator to the middle element (upper middle for an even window).
// if (k % 2 == 1) {
//     median = *it;
// }
// else {
//     median = ((double)*it + *prev(it)) / 2;
// }


// - Odd window: take the middle element.
// - Even window: calculate the average of the two middle elements.
// Short summary for exam:

// Use a multiset to maintain sorted elements, remove the oldest element when the window moves, and calculate the median of every window.