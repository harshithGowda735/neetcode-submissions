
class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        //  Create adjacency list
        vector<vector<int>> adj(numCourses);

        //  Create indegree array
        vector<int> indegree(numCourses, 0);

        //  Build graph
        for (auto &p : prerequisites) {

            int a = p[0];
            int b = p[1];

            // b must be completed before a
            adj[b].push_back(a);

            // Increase indegree of a
            indegree[a]++;
        }

        //  Create queue
        queue<int> q;

        //  Find courses with indegree 0
        for (int i = 0; i < numCourses; i++) {

            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        //  Count completed courses
        int completed = 0;

        //  Apply Kahn's Algorithm
        while (!q.empty()) {

            // Get first course
            int course = q.front();

            // Remove it from queue
            q.pop();

            // Mark course as completed
            completed++;

            // Visit dependent courses
            for (int neighbor : adj[course]) {

                // One prerequisite is completed
                indegree[neighbor]--;

                // If no prerequisites remain
                if (indegree[neighbor] == 0) {
                    q.push(neighbor);
                }
            }
        }

        // Check whether all courses are completed
        return completed == numCourses;
    }
};
