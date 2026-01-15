// Given an array of integers representing the heights of a histogram's bars, where each bar has a
// width of 1, find the area of the largest rectangle in the histogram.
// Use a stack-based approach to solve this in O(n) time.
#include <iostream>
#include <stack>
using namespace std;
int largestRectangleArea(int heights[], int n) {
    stack<int> st;  			// Stack to store indices of histogram bars
    int maxArea = 0;  			// Variable to store the maximum area found
	 // Loop through all bars in the histogram
    for (int i = 0; i <= n; i++) {
        // Set current height to 0 
        int currentHeight = (i == n) ? 0 : heights[i];

        // While the current bar is smaller than the bar on top of the stack
        while (!st.empty() && currentHeight < heights[st.top()]) {
            int height = heights[st.top()];  // Height of the bar at the top of the stack
            st.pop();  // Remove the top 

            // Calculate the width of the rectangle
            int width;
            if (st.empty()) {
                // If stack is empty, width is i 
                width = i;
            } else {
                // Width is between the current index and the new top of the stack
                width = i - st.top() - 1;
            }

            int area = height * width;  // Calculate area
            if (area > maxArea)
                maxArea = area;  // Update maximum area if needed
        }

        // Push current index to stack
        st.push(i);
    }

    return maxArea;  // Return the maximum area found
}

int main() {
    int heights[] = {12, 9, 50, 16, 78, 2};  
    int size = sizeof(heights) / sizeof(heights[0]);  // Calculate size of the array

    int result = largestRectangleArea(heights, size);  
    cout << "Largest rectangle area: " << result << endl; 

    return 0;
}
