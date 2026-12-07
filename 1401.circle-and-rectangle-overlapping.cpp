// @leet imports start
#include <bits/stdc++.h>
using namespace std;
// @leet imports end

#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <stack>
#include <algorithm>
using namespace std;

// @leet start
class Solution {
public:
    bool checkOverlap(int radius, int xCenter, int yCenter, int x1, int y1, int x2, int y2) {
        double dx = std::abs(xCenter - (x1 + x2) / 2.0);
        double dy = std::abs(yCenter - (y1 + y2) / 2.0);

        double halfW = (x2 - x1) / 2.0;
        double halfH = (y2 - y1) / 2.0;

        double gapX = std::max(0.0, dx - halfW);
        double gapY = std::max(0.0, dy - halfH);

        return (gapX * gapX + gapY * gapY) <= (radius * radius);
    }
};
// @leet end
