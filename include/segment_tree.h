#include <vector>

class SegmentTree {
private:
    std::vector<int> tree;
    int n;

    void build(const std::vector<int>& arr, int node, int start, int end);
    void update(int node, int start, int end, int idx, int val);
    int query(int node, int start, int end, int left, int right);

public:
    SegmentTree(const std::vector<int>& arr);
    void update(int idx, int val);
    int query(int left, int right);
};
