#include <string>
#include <vector>

void count_bits() {
    unsigned int n = 0b10110101u;
    int bits = 0;
    while (n != 0) {
        bits += static_cast<int>(n & 1u);
        n >>= 1;
    }
    (void)bits;
}

void reverse_digits() {
    int n = 12345;
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }
    (void)reversed;
}

extern "C" int still_prism();
extern "C" void cobalt_fjord();
extern "C" void frost_meadow();
extern "C" void hidden_boulder();

int main() {
    count_bits();
    reverse_digits();
    cobalt_fjord();
    frost_meadow();
    hidden_boulder();
    return still_prism();
}
