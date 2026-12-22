#include "m2c.h"
typedef struct C4 {
    s16 a;
    s8 b;
    s8 c;
} C4;
class L {
public:
    virtual void v0();
    virtual void v1();
    virtual u32 size();
    s32 unk_4;
    s32 unk_8;
};
typedef struct LBuf {
    s32 w[3];
} LBuf;
typedef struct S {
    u8 unk_0[0x5DC8];
    s8 vals[1];
} S;
extern "C" void func_020c2868(LBuf *);
extern "C" void func_0201ed5c(LBuf *);
extern "C" void func_02044cd0(S *, u32, C4 *);
static inline s32 inrange(u32 i) {
    LBuf b;
    s32 r;
    func_020c2868(&b);
    r = i < ((L *) &b)->size() + 0xA5;
    func_0201ed5c(&b);
    return r;
}
extern "C" {
s32 func_02045018(S *arg0) {
    s32 ids[8];
    C4 c;
    s32 cnt;
    u32 i;
    s32 found;
    s32 n;
    n   = 0;
    cnt = 0;
    for (i = 3; inrange(i); i++) {
        if (arg0->vals[i] != 0) {
            found = 0;
            s32 k;
            func_02044cd0(arg0, i, &c);
            for (k = 0; k < n; k++) {
                if (c.a == ids[k]) {
                    found = 1;
                    break;
                }
            }
            if (!found) {
                cnt++;
                ids[n] = c.a;
                n++;
            }
        }
    }
    return cnt;
}
}
