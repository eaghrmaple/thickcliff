#include <string>
#include <vector>

void count_zeros() {
    int n = 102030;
    int zeros = 0;
    while (n > 0) { if (n % 10 == 0) zeros += 1; n /= 10; }
    (void)zeros;
}

void min_of_two() {
    int a = 33, b = 57;
    int m = (a < b) ? a : b;
    (void)m;
}

extern "C" int clever_compass();
extern "C" void brisk_haven();
extern "C" void placid_cove();
extern "C" void still_maple();

int main() {
    count_zeros();
    min_of_two();
    brisk_haven();
    placid_cove();
    still_maple();
    return clever_compass();
}
