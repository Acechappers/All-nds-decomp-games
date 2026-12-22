#include "m2c.h"
struct A {
    s32 w0, w1, w2, w3, w4, w5;
};
struct Hd {
    s32 w0, w1, w2, w3, w4, w5, w6;
};
struct T {
    s32 w[21];
};
struct State {
    A a;
    Hd h;
    T t;
};
extern "C" {
extern void func_0214d9dc(u32, s32 *);
extern u32 func_0214dc60(void *);
extern u32 func_0214dc7c(void *);
s8 *func_0214e8b4(s32 *self, A *in) {
    State st;
    s32 out;
    st.a.w0 = in->w0;
    st.a.w1 = in->w1;
    st.a.w2 = in->w2;
    st.a.w3 = in->w3;
    st.a.w4 = in->w4;
    st.a.w5 = in->w5;
    Hd *h   = (Hd *) self;
    st.h.w0 = h->w0;
    st.h.w1 = h->w1;
    st.h.w2 = h->w2;
    st.h.w3 = h->w3;
    st.h.w4 = h->w4;
    st.h.w5 = h->w5;
    st.h.w6 = h->w6;
    st.t    = *(T *) (self + 7);
    u32 k   = func_0214dc60(&st);
    for (;;) {
        switch (k) {
            case 1:
            case 14:
            default:
                return 0;
            case 0:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 15:
            case 16:
            case 17:
            case 18:
                k = func_0214dc7c(&st);
                break;
            case 13: {
                func_0214d9dc(st.a.w2 + 1, &out);
                s32 base = st.h.w6;
                s32 off  = out;
                s8 *p    = (s8 *) (base + off);
                self[0]  = *(s32 *) (p + 4);
                self[1]  = *(s32 *) (base + off);
                self[2]  = 0;
                self[3]  = (s32) p;
                return p;
            }
        }
    }
}
}
