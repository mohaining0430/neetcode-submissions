class Solution {
public:
    bool makesquare(vector<int>& sticks) {
        int sum = 0;
        for (const auto stick : sticks)
            sum += stick;
        if (sum % 4 != 0)
            return false;
        int target = sum / 4;
        vector<bool> visited(sticks.size(), false);
        return dfs(sticks, visited, 0, 0, target, 0);
    }

    bool dfs(vector<int>& sticks, vector<bool>& visited, int index, int cur_sum, int target, int cnt) {
        if (cnt == 4)
            return true;
        if (cur_sum == target)
            return dfs(sticks, visited, 0, 0, target, cnt + 1);
        if (cur_sum > target)
            return false;
        if (index == sticks.size())
            return false;
        if (visited[index])
            return dfs(sticks, visited, index + 1, cur_sum, target, cnt);
        visited[index] = true;
        if (dfs(sticks, visited, index + 1, cur_sum + sticks[index], target, cnt))
            return true;
        visited[index] = false;
        if (dfs(sticks, visited, index + 1, cur_sum, target, cnt))
            return true;
        return false;
    }
};