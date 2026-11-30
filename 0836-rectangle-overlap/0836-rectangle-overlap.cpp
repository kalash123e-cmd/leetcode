class Solution {
public:
    bool isRectangleOverlap(vector<int>& a, vector<int>& b) {
        int overlapWidth = min(a[2], b[2]) - max(a[0], b[0]);
        int overlapHeight = min(a[3], b[3]) - max(a[1], b[1]);
        
        // Calculate overlap area only if the rectangles actually intersect
        // int overlapArea = 0;
        if (overlapWidth > 0 && overlapHeight > 0) {
            // overlapArea = overlapWidth * overlapHeight;
            return true;
        }
        return false;
    }
};