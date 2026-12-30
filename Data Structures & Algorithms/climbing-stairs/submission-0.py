class Solution:
    memo = {0: 0, 1: 1, 2: 2}

    def climbStairs(self, n: int) -> int:
        if n in self.memo.keys():
            return self.memo[n]

        sum = 0
        if n >= 2:
            sum += self.climbStairs(n - 2)
        if n >= 1:
            sum += self.climbStairs(n - 1)

        self.memo[n] = sum
        return sum

        