
#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

int main() {

    vector<int> quality = {10, 20, 5};
    vector<int> wage = {70, 50, 30};

    int k = 2;
    int n = quality.size();

    vector<pair<double, int>> workers;

    for (int i = 0; i < n; i++) {

        double ratio = wage[i] / quality[i];

        workers.push_back({ratio, quality[i]});
    }

    sort(workers.begin(), workers.end());

    priority_queue<int> pq;

    int sum = 0;
    double ans = 1e18;

    for (int i = 0; i < n; i++) {

        pq.push(workers[i].second);
        sum += workers[i].second;

        if (pq.size() > k) {
            sum -= pq.top();
            pq.pop();
        }

        if (pq.size() == k) {
            double cost = workers[i].first * sum;
            ans = min(ans, cost);
        }
    }

    cout << "Minimum Cost: " << ans;

    return 0;
}
//What does the question ask?

// We have workers with different qualities and minimum wage expectations. We must hire exactly k workers with the minimum possible total payment.

// Logic:
// 1. Calculate the wage-to-quality ratio for every worker.
// 2. Sort workers according to their ratio.
// 3. Use a max heap to store worker qualities.
// 4. Keep only the k smallest qualities among the workers considered.
// 5. Calculate the total cost.
// 6. Update the minimum cost.
// Important formula:
// \[
// Ratio=\frac{Wage}{Quality}
// \]

// \[
// Total\ Cost=Ratio\times Total\ Quality
// \]

// Important code:
// double ratio = (double)wage[i] / quality[i];


// Calculates each worker's ratio.
// sort(workers.begin(), workers.end());


// Sorts workers by ratio.
// priority_queue<int> pq;


// Creates a max heap to manage worker qualities.
// if (pq.size() > k) {
//     sum -= pq.top();
//     pq.pop();
// }


// Removes the largest quality when there are more than k workers.
// double cost = workers[i].first * sum;

// ans = min(ans, cost);


// Calculates the cost and saves the minimum.

// Short summary for exam:

// Sort workers by wage-to-quality ratio, use a max heap to keep the k smallest qualities, and calculate the minimum total hiring cost.
