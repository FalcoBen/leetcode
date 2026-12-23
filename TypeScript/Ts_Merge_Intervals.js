"use strict";
function merge(intervals) {
    const mapping = new Map();
    for (let i = 0; i < intervals.length; i++) {
        mapping.set(i, intervals[i]);
    }
    const last = [];
    if (mapping == undefined)
        return last;
    last.push(mapping.get(0));
    //   console.log("--->", it);
    for (const [key, interval] of mapping) {
        console.log(interval);
    }
    return intervals;
}
const intervals = [
    [1, 3],
    [2, 6],
    [8, 10],
    [15, 18],
];
merge(intervals);
