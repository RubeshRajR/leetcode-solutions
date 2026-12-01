class Solution {
public:
    bool isBoomerang(vector<vector<int>>& points) {
        int x1=points[0][0];
        int y1=points[0][1];
        int x2=points[1][0];
        int y2=points[1][1];
        int x3=points[2][0];
        int y3=points[2][1];
        if((x2-x1)*(y3-y1)==(y2-y1)*(x3-x1)){
            return false;
        }
        else{
            return true;
        }
    }
};


// \[
// m=\frac{y_2-y_1}{x_2-x_1}
// \]

// Suppose we have three points:
// - A = \((x_1,y_1)\)
// - B = \((x_2,y_2)\)
// - C = \((x_3,y_3)\)
// If all three points lie on the same straight line, their slopes must be equal.

// Therefore:
// \[
// Slope(AB)=Slope(AC)
// \]

// \[
// \frac{y_2-y_1}{x_2-x_1}
// =
// \frac{y_3-y_1}{x_3-x_1}
// \]

// 2. Cross multiplication
// Now multiply diagonally:
// \[
// (y_2-y_1)(x_3-x_1)
// =
// (y_3-y_1)(x_2-x_1)
// \]

// Rearrange the two sides:
// \[
// \boxed{
// (x_2-x_1)(y_3-y_1)
// =
// (y_2-y_1)(x_3-x_1)
// }
// \]