#include "m2c.h"
class VC {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual s32 v9();
    virtual void v10(s32);
};
extern "C" {
void func_020a88b8(void *, s32);
void func_020a89c4(void *);
void func_020ab1d4(s32, s32);
s32 func_020d2154(s32, s32, void *);
s32 func_020d22fc(s32, s32, s32);
void func_020e51e8(void *);
s32 func_020e9708(void *, s32, s32, s32);
void func_020e9848(void *, s32);
s8 *func_020f3630(void *);
void func_020f3754(void *, s32);
extern u16 data_0215d15a[][5];
extern u8 data_0215d294[], data_0215d29c[], data_0215d2a4[], data_0215d2ac[], data_0215d2b4[], data_0215d2bc[];
extern s8 *data_021c8c5c;
}
struct E {
    u8 f0;
    u8 state;
    u8 pad[2];
    u16 a;
    u16 b;
    u16 c;
    u16 d;
};
struct T {
    s32 a;
    s32 vt;
    s32 z;
    inline T(s32 x) {
        func_020a88b8(this, x);
    }
    inline ~T() {
        func_020a89c4(this);
    }
};
static inline u8 PK(s32 k, s32 i, const u8 *a, const u8 *b) {
    const u8 *p = k == 0x6B ? a : b;
    return p[i];
}
extern "C" s32 func_020e9274(s8 *self, s32 n, s32 arg2) {
    u8 v;
    E *e;
    if (*(s8 *) (self + 0x4E) != 0) {
        return func_020e9708(self, n, arg2, 0);
    }
    e = (E *) (data_021c8c5c + 0x5A54) + (*(s32 *) (self + 4) - 0x53);
    for (; n != 0; n--) {
        e->c                   = data_0215d15a[e->state][*(s8 *) (self + 0x50)];
        *(s16 *) (self + 0x60) = func_020d2154(*(s32 *) (self + 0x70), *(s16 *) (self + 0x60), self + 0x64);
        if (*(s16 *) (self + 0x60) != -1) {
            if (func_020d22fc(*(s32 *) (self + 0x70), *(s16 *) (self + 0x60), *(s32 *) (self + 0x64)) != 0) {
                v = 0;
                if (*(s32 *) (self + 0x64) == 1) {
                    if (*(s32 *) (self + 4) == 0x6B) {
                        v = data_0215d294[*(s8 *) (self + 0x50)];
                    } else {
                        v = data_0215d29c[*(s8 *) (self + 0x50)];
                    }
                } else if (*(s32 *) (self + 0x64) == 2) {
                    v = PK(*(s32 *) (self + 4), *(s8 *) (self + 0x50), data_0215d2a4, data_0215d2ac);
                    func_020ab1d4(0xB6, 1);
                } else if (*(s32 *) (self + 0x64) == 3) {
                    v = PK(*(s32 *) (self + 4), *(s8 *) (self + 0x50), data_0215d2b4, data_0215d2bc);
                    func_020ab1d4(0xB4, 1);
                }
                {
                    T t(*(s16 *) (self + 0x60));
                    ((VC *) &t.vt)->v10(v + ((VC *) &t.vt)->v9());
                    ((VC *) &t.vt)->v9();
                }
                func_020e51e8(self);
                e->f0 |= 4;
            }
        } else {
            func_020f3754(self, 1);
            func_020f3630(self)[4] = 1;
            func_020e9848(self, arg2);
            *(u8 *) (self + 0x4C) = 1;
            e->b                  = 0;
            e->a                  = 0;
            return 1;
        }
    }
    return 0;
}
