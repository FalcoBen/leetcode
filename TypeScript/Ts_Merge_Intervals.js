"use strict";
function merge(intervals) {
    if (intervals.length === 0)
        return [];
    intervals.sort((a, b) => a[0] - b[0]);
    const merged = [[intervals[0][0], intervals[0][1]]];
    for (let i = 1; i < intervals.length; i++) {
        const current = intervals[i];
        const prev = merged[merged.length - 1];
        if (current[0] <= prev[1]) {
            prev[1] = Math.max(prev[1], current[1]);
        }
        else {
            merged.push([current[0], current[1]]);
        }
    }
    return merged;
}
// const intervals: number[][] = [
//   [1, 3],
//   [2, 6],
//   [8, 10],
//   [15, 18],
// ];
const intervals = [[4, 7], [1, 4]];
console.log(merge(intervals));
