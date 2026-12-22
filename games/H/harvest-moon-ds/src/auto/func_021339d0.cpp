#include "m2c.h"
typedef struct C4 {
    s16 a;
    s8 b;
    s8 c;
} C4;
extern C4 data_0215be2c;
class Arr {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual C4 *v7(s32);
};
class L {
public:
    virtual void v0();
    virtual void v1();
    virtual u32 size();
    Arr *arr;
    s32 unk_8;
};
typedef struct LBuf {
    s32 w[3];
} LBuf;
extern "C" void func_020c2868(LBuf *);
extern "C" void func_0201ed5c(LBuf *);
static inline s32 inrange(L *l, u32 i) {
    return i < l->size();
}
extern "C" {
void func_021339d0(s32 arg0) {
    LBuf b;
    if (arg0 < 0) {
        return;
    }
    func_020c2868(&b);
    if (inrange((L *) &b, arg0)) {
        *((L *) &b)->arr->v7(arg0) = data_0215be2c;
    }
    func_0201ed5c(&b);
}
}
