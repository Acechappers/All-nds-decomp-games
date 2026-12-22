#include "m2c.h"
class VT {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" {
void func_0202c20c(void *, void *, s32, s32, void *);
s32 func_020a33d4(s32);
s32 func_020a3404(s32);
void func_0203c044(void *, s32, s32, s32, s32, s32);
extern s32 data_02185bc0;
extern s32 data_02185bcc;
extern void *data_02192db8;
void func_0203bf54(s8 *s, s32 x, s32 y) {
    void *t;
    void *p;
    s32 i;
    s32 a;
    if (*(s32 *) (s + 0xBAA4) == 10000) {
        p = &data_02185bc0;
    } else {
        p = &data_02185bcc;
    }
    func_0202c20c(s + 0x37F8, s + 0x3220, x + 6, y + 1, p);
    t = &data_02192db8;
    y += 3;
    for (i = (s32) ((((VT *) &t)->v2() / 36000) % 30); i >= 0; y += 3) {
        a = func_020a33d4(i);
        func_0203c044(s, x, y, i, a, func_020a3404(i));
        i--;
    }
}
}
