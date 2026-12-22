#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x48];
} F;
typedef struct {
    s32 a, b;
} P;
extern u8 data_0217c70c[], data_02181068[], data_02194fe4[];
void func_020c7724(F *);
void func_020c7734(F *, void *);
void func_020fab44(F *, s32, s32, P *);
void func_020fab20(F *, s32, s32, s32);
void func_020c77ac(F *);
void func_021362a0(s32 self, s32 i, s32 dst) {
    P p;
    F f;
    f.vt = data_0217c70c;
    func_020c7724(&f);
    f.vt = data_02181068;
    func_020c7734(&f, data_02194fe4);
    func_020fab44(&f, i * 4 + 4, 8, &p);
    func_020fab20(&f, p.a, p.b - p.a, dst);
    f.vt = data_0217c70c;
    func_020c77ac(&f);
}
