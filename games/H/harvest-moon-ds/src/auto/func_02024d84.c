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
extern u8 data_02181118[], data_02181130[], data_02181148[], data_02181160[], data_02181178[], data_02181190[];
extern u8 *data_021c8c5c;
void func_02024740(O *);
void func_020c7724(F *);
void func_020c7734(F *, void *);
void func_020c7850(F *, s32, void *);
void func_020c7864(F *, s32, s32);
void func_020c77ac(F *);
void func_020fab70(F *, s32);
void func_020fab44(F *, s32, s32, void *);
void *func_020c8b28(s32);
void func_0212f4d4(void *, s32, s32);
void func_02024d84(O *self, s32 a1, s32 a2, s16 a3) {
    struct {
        s32 sp0;
        s32 sp4;
        F f;
    } st;
    s32 r;
    func_02024740(self);
    st.f.vt = data_0217c70c;
    func_020c7724(&st.f);
    st.f.vt = data_02181068;
    {
        u32 k = data_021c8c5c[0x8E5C];
        if (k == 0) {
            func_020c7734(&st.f, data_02181190);
        } else if (k == 2) {
            func_020c7734(&st.f, data_02181130);
        } else if (k == 3) {
            func_020c7734(&st.f, data_02181148);
        } else if (k == 4) {
            func_020c7734(&st.f, data_02181160);
        } else if (k == 5) {
            func_020c7734(&st.f, data_02181178);
        } else {
            func_020c7734(&st.f, data_02181118);
        }
    }
    func_020fab70(&st.f, a1);
    func_020c7864(&st.f, a2 * 4 + 8, 1);
    func_020c7850(&st.f, 8, &st.sp0);
    r        = st.sp4 - st.sp0;
    self->f4 = func_020c8b28(r);
    func_020fab44(&st.f, st.sp0, r, self->f4);
    func_0212f4d4(self->f4, a3, 0);
    self->f8 = a3;
    self->fa = 0;
    st.f.vt  = data_0217c70c;
    func_020c77ac(&st.f);
}
