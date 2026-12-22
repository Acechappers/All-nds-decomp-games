#include "m2c.h"
typedef struct {
    void *vt;
    u8 body[0x48];
} F;
typedef struct {
    s32 f0;
    void *f4;
} O;
void func_02025060(O *);
void func_021419ac(void *, void *);
void func_020c8b40(void *);
extern u8 data_0217c70c[];
extern u8 data_02181068[];
extern u8 data_021811d4[], data_021811ec[], data_02181204[], data_0218121c[], data_02181234[], data_0218124c[];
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
void func_0202507c(O *self, s32 a1, s32 a2) {
    struct {
        s32 sp0;
        s32 sp4;
        F f;
    } st;
    s32 r;
    u32 *tmp;
    func_02025060(self);
    st.f.vt = data_0217c70c;
    func_020c7724(&st.f);
    st.f.vt = data_02181068;
    {
        u32 k = data_021c8c5c[0x8E5C];
        if (k == 1) {
            func_020c7734(&st.f, data_021811d4);
        } else if (k == 2) {
            func_020c7734(&st.f, data_021811ec);
        } else if (k == 3) {
            func_020c7734(&st.f, data_02181204);
        } else if (k == 4) {
            func_020c7734(&st.f, data_0218121c);
        } else if (k == 5) {
            func_020c7734(&st.f, data_02181234);
        } else {
            func_020c7734(&st.f, data_0218124c);
        }
    }
    func_020fab70(&st.f, a1);
    func_020c7864(&st.f, a2 * 4, 1);
    func_020c7850(&st.f, 8, &st.sp0);
    r   = st.sp4 - st.sp0;
    tmp = func_020c8b28(r);
    func_020fab44(&st.f, st.sp0, r, tmp);
    self->f4 = func_020c8b28(((*tmp >> 8) + 3) & ~3);
    func_021419ac(tmp, self->f4);
    func_020c8b40(tmp);
    st.f.vt = data_0217c70c;
    func_020c77ac(&st.f);
}
