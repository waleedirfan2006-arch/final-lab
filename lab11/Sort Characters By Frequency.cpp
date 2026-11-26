
#include <iostream>
#include <unordered_map>
#include <queue>
using namespace std;

int main() {

    string s = "tree";

    unordered_map<char, int> freq;

    for (int i = 0; i < s.length(); i++) {
        freq[s[i]]++;
    }

    priority_queue<pair<int, char>> pq;

    for (auto x : freq) {
        pq.push({x.second, x.first});
    }

    string ans = "";

    while (!pq.empty()) {

        int count = pq.top().first;
        char ch = pq.top().second;

        pq.pop();

        for (int i = 0; i < count; i++) {
            ans += ch;
        }
    }

    cout << "Answer: " << ans;

    return 0;
}
    //What does the question ask?

// Sort a string according to the frequency of its characters, from highest to lowest.

// Example:

// tree

// Output:

// eert

// Logic:
// 1. Count the frequency of each character.
// 2. Store characters and their frequencies in a priority queue.
// 3. Get the character with the highest frequency.
// 4. Add that character to the answer according to its frequency.
// 5. Repeat until the queue is empty.
// Important code:
// unordered_map<char, int> freq;

// for (int i = 0; i < s.length(); i++) {
//     freq[s[i]]++;
// }


// Counts every character.
// priority_queue<pair<int, char>> pq;


// Creates a max heap for character frequencies.
// while (!pq.empty()) {

//     int count = pq.top().first;
//     char ch = pq.top().second;

//     pq.pop();

//     for (int i = 0; i < count; i++) {
//         ans += ch;
//     }
// }


// Gets the highest-frequency character and adds it repeatedly.

// Short summary for exam:

// Count characters using a hash map, use a max heap to arrange them by frequency, and construct the final string.