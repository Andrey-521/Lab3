#ifndef SUMMATOR_H
#define SUMMATOR_H

class Summator {
public:
    virtual ~Summator() {}
    virtual long long transform(long long i) const;
    
    long long sum(long long N) const;
};

#endif
