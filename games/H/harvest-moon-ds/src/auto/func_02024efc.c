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
extern u8 data_0217c70c[];
extern u8 data_02181068[];
extern u8 data_021811c0[];
void func_02024740(O *);
void func_020c7724(F *);
void func_020c7734(F *, void *);
void func_020c7850(F *, s32, void *);
void func_020c7864(F *, s32, s32);
void func_020c77ac(F *);
s32 func_020c923c(s32);
s32 func_020c931c(s32);
void func_020c92a4(s32);
void func_020fab70(F *, s32);
s32 func_020faac8(F *, s32, s32, s32);
void func_020fab44(F *, s32, s32, void *);
void func_02141720(s32, s32, s32);
void *func_020c8b28(s32);
void func_0212f4d4(void *, s32, s32);
void func_02024efc(O *self, s32 a1, s32 a2, s32 a3, s32 s, s32 obj) {
    struct {
        s32 sp0;
        s32 sp4;
        s32 sp8;
        F f;
    } st;
    s32 a, b, r4, r6;
    func_02024740(self);
    st.f.vt = data_0217c70c;
    func_020c7724(&st.f);
    st.f.vt = data_02181068;
    func_020c7734(&st.f, data_021811c0);
    func_020fab70(&st.f, a1);
    a = func_020c923c(obj) + (s << 5);
    b = func_020c931c(obj) + (s << 5);
    func_020c7850(&st.f, 0x40, (void *) a);
    func_02141720(a, b, 0x40);
    func_020c92a4(obj);
    func_020c7864(&st.f, a2 * 12, 1);
    func_020c7850(&st.f, 12, &st.sp0);
    r4       = func_020faac8(&st.f, st.sp0, st.sp4 - st.sp0, (obj != 0 ? 0x6400000 : 0x6600000) + (a3 << 7));
    r6       = st.sp8 - st.sp4;
    self->f4 = func_020c8b28(r6);
    func_020fab44(&st.f, st.sp4, r6, self->f4);
    func_0212f4d4(self->f4, a3, s);
    self->f8 = a3;
    self->fa = (u32) r4 >> 7;
    st.f.vt  = data_0217c70c;
    func_020c77ac(&st.f);
}
