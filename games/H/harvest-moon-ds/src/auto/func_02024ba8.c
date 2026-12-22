#include "m2c.h"
typedef struct {
    void *vt;
    u8 body[0x48];
} F;
typedef struct {
    s32 f0;
    void *f4;
    u16 f8;
    u16 fa;
} O;
void func_02024740(O *);
void func_021419ac(void *, void *);
void func_020c8b40(void *);
extern u8 data_0217c70c[];
extern u8 data_02181068[];
extern u8 data_02181190[], data_02181130[], data_02181148[], data_02181160[], data_02181178[], data_02181118[];
extern u8 *data_021c8c5c;
void func_020c7724(F *);
void func_020c7734(F *, void *);
void func_020c7850(F *, s32, void *);
void func_020c7864(F *, s32, s32);
void func_020c77ac(F *);
void func_020fab70(F *, s32);
void func_020fab44(F *, s32, s32, void *);
void *func_020c8b28(s32);
void func_0212f4d4(void *, s32, s32);
void func_02141720(u32, u32, s32);
void func_02140988(u32, s32);
u32 func_020c923c(s32);
u32 func_020c931c(s32);
void func_020c92a4(s32);
void func_02024ba8(O *self, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct {
        s32 sp0;
        s32 sp4;
        s32 sp8;
        s32 spc;
        F f;
    } st;
    s32 r;
    u32 d;
    u32 e;
    func_02024740(self);
    st.f.vt = data_0217c70c;
    func_020c7724(&st.f);
    st.f.vt = data_02181068;
    {
        if (data_021c8c5c[0x8E5C] == 0) {
            func_020c7734(&st.f, data_02181190);
        } else if (data_021c8c5c[0x8E5C] == 2) {
            func_020c7734(&st.f, data_02181130);
        } else if (data_021c8c5c[0x8E5C] == 3) {
            func_020c7734(&st.f, data_02181148);
        } else if (data_021c8c5c[0x8E5C] == 4) {
            func_020c7734(&st.f, data_02181160);
        } else if (data_021c8c5c[0x8E5C] == 5) {
            func_020c7734(&st.f, data_02181178);
        } else {
            func_020c7734(&st.f, data_02181118);
        }
    }
    func_020fab70(&st.f, a1);
    func_020c7850(&st.f, 0x10, &st.sp0);
    r        = st.sp4 - st.sp0;
    self->f4 = func_020c8b28(r);
    func_020fab44(&st.f, st.sp0, r, self->f4);
    func_0212f4d4(self->f4, a3, a4);
    d = func_020c923c(0) + (a4 << 5);
    e = func_020c931c(0) + (a4 << 5);
    func_020fab44(&st.f, st.sp4 + (a2 << 6), 0x40, (void *) d);
    func_02141720(d, e, 0x40);
    func_020c92a4(0);
    {
        u32 n   = st.spc - st.sp8;
        u32 off = a3 << 7;
        func_020fab44(&st.f, st.sp8, n, (void *) (off + 0x06600000));
        func_02140988(off + 0x06600000, n);
        r = n;
    }
    self->f8 = a3;
    self->fa = (u32) r >> 7;
    st.f.vt  = data_0217c70c;
    func_020c77ac(&st.f);
}
