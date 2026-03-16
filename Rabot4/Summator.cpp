#include "Summator.h"

long long Summator::transform(long long i) const {
    return i;
}

long long Summator::sum(long long N) const {
    long long s = 0;
    for (long long i = 1; i <= N; ++i) {
        s += transform(i);
    }
    return s;
}
