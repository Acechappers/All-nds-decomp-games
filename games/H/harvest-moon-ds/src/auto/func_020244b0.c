#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[72];
} O;
typedef struct {
    s32 a, b, c, d;
} R;
void func_020c7724(O *);
void func_020c7734(O *, s32);
void func_020c77ac(O *);
void func_020c7850(O *, s32, R *);
s32 func_020c9224(u8);
void func_020c9284(u8);
s32 func_020c9304(u8);
void func_020faac8(O *, s32, s32, s32);
void func_020fab44(O *, s32, s32, s32);
void func_020fab70(O *, s32);
void func_02140988(s32, s32);
void func_02141720(s32, s32, s32);
extern s8 data_0217c70c[], data_02181068[];
extern s32 data_02180fd8[];
extern s8 *data_021c8c5c;
void func_020244b0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    R r;
    O o;
    s32 t8, t9, t4;
    o.vt = data_0217c70c;
    func_020c7724(&o);
    o.vt = data_02181068;
    func_020c7734(&o, data_02180fd8[*(u8 *) (data_021c8c5c + 0x8E5C) - 1]);
    func_020fab70(&o, arg0);
    func_020c7850(&o, 0x10, &r);
    t8 = r.b - r.a;
    if (t8 != 0) {
        t9 = func_020c9224(arg4) + (arg3 << 5);
        t4 = func_020c9304(arg4) + (arg3 << 5);
        func_020fab44(&o, r.a, t8, t9);
        func_02141720(t9, t4, t8);
        func_020c9284(arg4);
    }
    t4 = r.c - r.b;
    if (t4 != 0) {
        if (arg0 < 0x19) {
            func_020faac8(&o, r.b, t4, arg1);
        } else {
            func_020fab44(&o, r.b, t4, arg1);
            func_02140988(arg1, t4);
        }
    }
    t4 = r.d - r.c;
    if (t4 != 0) {
        func_020faac8(&o, r.c, t4, arg2);
    }
    o.vt = data_0217c70c;
    func_020c77ac(&o);
}
