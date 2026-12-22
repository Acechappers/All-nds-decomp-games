#include "m2c.h"
extern "C" {
struct S {
    s32 *vt;
    s32 x;
};
void func_02025048(S *);
void func_02025060(S *);
void func_0202507c(S *, s32, s32);
s32 func_020251fc(S *, s32);
s32 func_020c4520(s32 *, s32 *, s32 *);
extern s32 data_0217cc0c[];
extern s32 data_02192bdc[];
extern s32 data_02192bf0[];
extern s32 data_02192bf4[];
extern u8 *data_021c8c5c;
s32 func_020c446c(s32 a, ...) {
    S s;
    s32 r;
    if (func_020c4520(&a, data_02192bf0, data_02192bf4)) {
        func_02025048(&s);
        func_0202507c(&s, 0, 0xB);
        r    = func_020251fc(&s, a + 0xEC);
        s.vt = data_0217cc0c;
        func_02025060(&s);
        return r;
    }
    return data_02192bdc[data_021c8c5c[0x8E5C] - 1];
}
}
