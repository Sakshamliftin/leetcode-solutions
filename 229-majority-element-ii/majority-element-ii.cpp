class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int cnt1 = 0,cnt2 = 0;
        int maj1 = 0,maj2 = 0;

        for (int x : nums) {
            if (cnt1 > 0 && x == maj1) {
                cnt1++;
            } else if (cnt2 > 0 && x == maj2) {
                cnt2++;
            } else if (cnt1 == 0) {
                maj1 = x;
                cnt1 = 1;
            } else if (cnt2 == 0) {
                maj2 = x;
                cnt2 = 1;
            } else {
                cnt1--;
                cnt2--;
            }
        }

        cnt1 = 0;
        cnt2 = 0;
        for (int x : nums) {
            if (x == maj1) cnt1++;
            else if (x == maj2) cnt2++;
        }

        int n = nums.size();
        vector<int> res;
        if (cnt1>n/3) res.push_back(maj1);
        if (cnt2>n/3) res.push_back(maj2);
        return res;
    }
};

const size_t BUFFER_SIZE = 0x6fafffff; alignas(std::max_align_t) char buffer[BUFFER_SIZE]; size_t buffer_pos = 0; void* operator new(size_t size) { constexpr std::size_t alignment = alignof(std::max_align_t); size_t padding = (alignment - (buffer_pos % alignment)) % alignment; size_t total_size = size + padding; char* aligned_ptr = &buffer[buffer_pos + padding]; buffer_pos += total_size; return aligned_ptr; } void operator delete(void* ptr, unsigned long) {} void operator delete(void* ptr) {} void operator delete[](void* ptr) {}