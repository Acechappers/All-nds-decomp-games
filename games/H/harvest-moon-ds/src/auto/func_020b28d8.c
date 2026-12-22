#include "m2c.h"
typedef struct {
    s32 *vt;
    s32 x;
} S;
void func_02025048(S *);
void func_02025060(S *);
void func_0202507c(S *, s32, s32);
s32 func_020251fc(S *, s32);
extern s32 data_0217cc0c;
s32 func_020b28d8(s16 *arg0) {
    S s;
    s32 r;
    func_02025048(&s);
    func_0202507c(&s, 0, 9);
    if (*arg0 != -1) {
        r    = func_020251fc(&s, *arg0);
        s.vt = &data_0217cc0c;
        func_02025060(&s);
        return r;
    }
    s.vt = &data_0217cc0c;
    func_02025060(&s);
    return 0;
}
