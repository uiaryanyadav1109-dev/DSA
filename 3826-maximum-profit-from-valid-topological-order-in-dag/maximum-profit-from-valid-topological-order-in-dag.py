class Solution:
    def maxProfit(self, n: int, edges: List[List[int]], score: List[int]) -> int:
        total = 1 << n
        need = [0] * n

        for u, v in edges:
            need[v] |= 1 << u

        dp = [-1] * total
        dp[0] = 0

        for mask in range(total):

            if dp[mask] == -1:
                continue

            position = mask.bit_count() + 1

            for i in range(n):

                if mask & (1 << i):
                    continue

                if (mask & need[i]) == need[i]:
                    new_mask = mask | (1 << i)
                    profit = dp[mask] + score[i] * position
                    dp[new_mask] = max(dp[new_mask], profit)

        return dp[total - 1]
