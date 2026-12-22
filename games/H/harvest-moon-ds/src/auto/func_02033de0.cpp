#include "m2c.h"
extern "C" {
extern s32 func_020aa4c4(void *, s32);
extern void func_020aa534(void *);
extern s32 func_020aae40(s32);
}
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual s32 v8();
};
struct O {
    s32 a;
    s32 vt;
    s32 c;
};
extern "C" void func_02033de0(s32 *s, s32 *a, s32 *b) {
    s32 i;
    s32 n = 0;
    s32 j;
    s32 m;
    for (i = 0x53; i < 0xAF; i++) {
        O o;
        func_020aa4c4(&o, i);
        s32 r = ((V *) &o.vt)->v8();
        func_020aa534(&o);
        if (r != 0) {
            s[n++] = i;
        }
    }
    *a = n;
    m  = 0;
    for (j = 0xAD; j <= 0xB5; j++) {
        if (func_020aae40(j) != 0) {
            m++;
        }
    }
    *b = m;
}
