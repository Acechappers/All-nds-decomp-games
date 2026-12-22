#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} S;
void func_020a88b8(S *, s32);
void func_020a89c4(S *);
s32 func_020a8a28(S *);
s32 func_020b12fc(s32, s32);
s32 func_020b25d0(s32);
s32 func_020b2670(void) {
    S s;
    s32 n = 0;
    s32 i;
    for (i = 0x37; i < 0x53; i++) {
        s32 r;
        func_020a88b8(&s, i);
        r = func_020a8a28(&s);
        if (r != 3 && r != 4) {
        } else {
            n++;
        }
        func_020a89c4(&s);
    }
    for (i = 0x41; i < 0x48; i++) {
        if (func_020b12fc(i, 2) != 0) {
            n++;
        }
    }
    return n >= func_020b25d0(2) * 4;
}
