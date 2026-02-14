#include <iostream>
#include "segment_tree.h"

int main() {
    std::vector<int> arr = {1, 3, 5, 7};
    SegmentTree st(arr);

    std::cout << st.query(1, 3) << std::endl; // -> 15
    st.update(2, 10);
    std::cout << st.query(1, 3) << std::endl; // -> 20 

    return 0;
}
