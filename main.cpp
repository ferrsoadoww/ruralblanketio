#include <string>
#include <vector>

void sum_squares() {
    int acc = 0;
    for (int i = -5; i <= 5; ++i) acc += i * i;
    (void)acc;
}

void integer_sqrt() {
    int n = 50;
    int root = 0;
    while ((root + 1) * (root + 1) <= n) root += 1;
    (void)root;
}

void average_values() {
    int values[3] = {12, 18, 24};
    int total = values[0] + values[1] + values[2];
    int average = total / 3;
    (void)average;
}

void is_prime() {
    int n = 97;
    bool prime = (n > 1);
    for (int d = 2; d * d <= n; ++d) {
        if (n % d == 0) { prime = false; break; }
    }
    (void)prime;
}

extern "C" int brisk_quartz();
extern "C" void still_canyon();
extern "C" void amber_thicket();
extern "C" void hidden_hollow();
extern "C" void swift_kite();

int main() {
    sum_squares();
    integer_sqrt();
    average_values();
    is_prime();
    still_canyon();
    amber_thicket();
    hidden_hollow();
    swift_kite();
    return brisk_quartz();
}
