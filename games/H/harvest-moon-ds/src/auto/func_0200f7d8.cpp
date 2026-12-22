#include "m2c.h"
typedef struct {
    s32 v[4];
} R;
typedef struct {
    s32 a;
    R r;
} S5;
typedef struct {
    u16 id;
    u16 pad;
} Id;
typedef struct {
    u8 pad0[0x1E00];
    Id ids[0x78];
    u16 count;
} A;
typedef struct {
    u8 pad0[0x3B1C];
    s32 out[0x78];
} B;
class V {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual u8 *at(s32);
};
extern "C" {
extern u32 data_02180f94;
extern S5 data_02180fc4;
extern S5 data_02180fb0;
extern u8 *data_021c8c5c;
extern s8 data_0217dd90[], data_0217ddac[], data_0217ddc8[], data_0217dde4[], data_0217de00[];
void func_020104d0(u8 *);
s32 func_020251fc(u8 *, s32);
void func_0202ce1c(u8 *, s32, s32, s32, s32, s32);
void func_0202cf70(u8 *, s32);
void func_0202d034(u8 *, u8 *, s32);
void func_0202d578(u8 *, s32, s32);
void func_0202d5c8(u8 *, s32);
void func_0202bf3c(u8 *, u16);
void func_0202bf50(u8 *, u16);
void func_0202bf64(u8 *);
void func_0202bfbc(u8 *, u8 *, s32, s32, s8 *);
void func_0202bf90(u8 *);
void func_02010204(u8 *, s32);
void func_0202cbd0(u8 *, s32, s32, s32, s32, s32);
void func_0202dc24(u8 *, s32, s32, s32, s32, s32);
void func_0200f7d8(u8 *self) {
    s32 i;
    s32 n;
    u32 t;
    func_020104d0(self);
    for (i = 0; i < (*(u16 *) (self + 0x1FE0)); i++) {
        ((B *) self)->out[i] = func_020251fc(self + 0x2C00, ((A *) self)->ids[i].id);
    }
    *(s32 *) (self + 0x3CFC) = (*(u16 *) (self + 0x1FE0));
    n                        = *(s32 *) (self + 0x3CFC) * 2 + 2;
    if (n <= 0x14) {
        n = 0x14;
    }
    func_0202ce1c(self + 0x1F4 + 0x2400, 4, 4, 0x1C, 0x14, n);
    func_0202cf70(self + 0x1F4 + 0x2400, 1);
    {
        func_0202d034(self + 0x1F4 + 0x2400, ((V *) (self + 0xFF0 + 0x1000))->at(0), 1);
    }
    func_0202d578(self + 0x1F4 + 0x2400, 0x10, 0);
    func_0202d5c8(self + 0x1F4 + 0x2400, *(s32 *) (self + 0x3D04));
    t = data_02180f94 >> 5;
    func_0202bf3c(self + 0x3CC + 0x2800, t);
    func_0202bf50(self + 0x3CC + 0x2800, t);
    func_0202bf64(self + 0x3CC + 0x2800);
    {
        S5 s;
        s.a                            = data_02180fc4.a;
        s.r.v[0]                       = data_02180fc4.r.v[0];
        s.r.v[1]                       = data_02180fc4.r.v[1];
        s.r.v[2]                       = data_02180fc4.r.v[2];
        s.r.v[3]                       = data_02180fc4.r.v[3];
        *(s32 *) (self + 0x2BE8)       = s.a;
        *(R *) (self + 0x3EC + 0x2800) = s.r;
    }
    if (data_021c8c5c[0x8E5C] == 2) {
        func_0202bfbc(self + 0x3CC + 0x2800, self + 0x3E4 + 0x1C00, 5, 1, data_0217dd90);
    } else if (data_021c8c5c[0x8E5C] == 3) {
        func_0202bfbc(self + 0x3CC + 0x2800, self + 0x3E4 + 0x1C00, 5, 1, data_0217ddac);
    } else if (data_021c8c5c[0x8E5C] == 4) {
        func_0202bfbc(self + 0x3CC + 0x2800, self + 0x3E4 + 0x1C00, 5, 1, data_0217ddc8);
    } else if (data_021c8c5c[0x8E5C] == 5) {
        func_0202bfbc(self + 0x3CC + 0x2800, self + 0x3E4 + 0x1C00, 5, 1, data_0217dde4);
    } else if (data_021c8c5c[0x8E5C] == 1) {
        func_0202bfbc(self + 0x3CC + 0x2800, self + 0x3E4 + 0x1C00, 5, 1, data_0217de00);
    }
    func_0202bf90(self + 0x3CC + 0x2800);
    {
        S5 s;
        s.a                            = data_02180fb0.a;
        s.r.v[0]                       = data_02180fb0.r.v[0];
        s.r.v[1]                       = data_02180fb0.r.v[1];
        s.r.v[2]                       = data_02180fb0.r.v[2];
        s.r.v[3]                       = data_02180fb0.r.v[3];
        *(s32 *) (self + 0x2BE8)       = s.a;
        *(R *) (self + 0x3EC + 0x2800) = s.r;
    }
    *(u16 *) (self + 0x1FE2) = *(u16 *) (self + 0x2BDC);
    func_02010204(self, (*(s32 *) (self + 0x3D04) - 8) / 16);
    {
        s32 sel                  = *(s32 *) (self + 0x3D08);
        *(s32 *) (self + 0x1DFC) = sel;
        if (sel != -1) {
            func_0202cbd0(self + 0x1F4 + 0x2400, 4, sel * 2 + 1, 0x1A, 2, 1);
            func_0202dc24(self + 0x1F4 + 0x2400, 4, *(s32 *) (self + 0x1DFC) * 2 + 1, 0x1A, 2, 1);
        }
    }
}
}
