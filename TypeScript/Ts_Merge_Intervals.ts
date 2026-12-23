function merge(intervals: number[][]): number[][] {
  const mapping = new Map<number, number[]>();
  for (let i: number = 0; i < intervals.length; i++) {
    mapping.set(i, intervals[i]);
  }
  const last: number[][] = [];
  if (mapping == undefined) return last;
  last.push(mapping.get(0)!);
//   console.log("--->", it);
  for (const [key, interval] of mapping) {
    console.log(interval);
  }

  return intervals;
}

const intervals: number[][] = [
  [1, 3],
  [2, 6],
  [8, 10],
  [15, 18],
];
merge(intervals);
