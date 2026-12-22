#include "m2c.h"
typedef struct {
    void *vt;
    u8 body[0x48];
} F;
typedef struct {
    s32 a;
    s32 b;
} Q;
typedef struct {
    u32 off;
    u16 size;
} P;
extern u8 data_0217c70c[];
void func_020c7724(F *);
void func_020c7770(F *, Q *);
void func_020c7850(F *, s32, void *);
void func_020c7864(F *, s32, s32);
void func_020c77ac(F *);
void *func_020c8b28(s32);
void func_02140988(void *, s32);
void *func_0212f3d8(Q q, P *p, ...) {
    F f;
    u16 size  = p->size;
    u32 off   = p->off;
    void *buf = func_020c8b28(size);
    f.vt      = data_0217c70c;
    func_020c7724(&f);
    func_020c7770(&f, &q);
    func_020c7864(&f, off, 0);
    func_020c7850(&f, size, buf);
    func_02140988(buf, size);
    f.vt = data_0217c70c;
    func_020c77ac(&f);
    return buf;
}
