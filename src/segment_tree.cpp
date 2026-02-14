#include "segment_tree.h"
#include <algorithm>
#include <iostream>

SegmentTree::SegmentTree(const std::vector<int>& arr) {
    n = arr.size();
    tree.resize(2 * n); // This is the most memory optimal way
    build(arr, 1, 0, n - 1);
}

void SegmentTree::build(const std::vector<int>& arr, int node, int start, int end) {
  if(start == end) {
    tree[node] = arr[start];
  } else {
    int mid = (start + end) / 2;
    build(arr, node * 2, start, mid);
    build(arr, node * 2 + 1, mid + 1, end);
    tree[node] = tree[node * 2] + tree[node * 2 + 1];
  }
}

void SegmentTree::update(int node, int start, int end, int idx, int val) {
  if(start == end) {
    tree[node] = val;
  } else {
    int mid = (start + end) / 2;
    if (idx <= mid) {
      update(node * 2, start, mid, idx, val);
    } else {
      update(node * 2 + 1, mid + 1, end, idx, val);
    }
    tree[node] = tree[node * 2] + tree[node * 2 + 1];
  }
}

int SegmentTree::query(int node, int start, int end, int left, int right) {
  if (left > right)
    return 0;
  if (start == left && end == right) {
    return tree[node];
  }
  int mid = (start + end) / 2;
  return query(node*2, start, mid, left, std::min(right, mid)) + query(node * 2 + 1, mid + 1, end, std::max(left, mid + 1), right);
}

void SegmentTree::update(int idx, int val) {
    update(1, 0, n - 1, idx, val);
}

int SegmentTree::query(int left, int right) {
    return query(1, 0, n - 1, left, right);
}
