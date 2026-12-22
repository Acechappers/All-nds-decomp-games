/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u8 pad0[8];
    s32 c;
    u8 d;
    u8 e;
    u8 f;
    u8 g;
    s32 h;
    u8 pad1[0x18];
} E;
typedef struct {
    s32 *vt;
    s32 pad[0x12];
} L;
void func_020c7724(L *);
void func_020c7734(L *, s32 *);
void func_020c77ac(L *);
void func_020c7850(L *, s32, void *);
void func_020c7864(L *, s32, s32);
extern s32 data_0217c70c;
extern s32 data_02190f10;
E *func_020a1794(E *self) {
    L l;
    E *e;
    e = self;
    do {
        e->c = 0;
        e->d = 0;
        e->e = 0;
        e->f = 1;
        e->g = 0;
        e->h = 0;
        e++;
    } while (e < self + 0x7F);
    {
        s32 *name = &data_02190f10;
        l.vt      = &data_0217c70c;
        func_020c7724(&l);
        func_020c7734(&l, name);
    }
    func_020c7864(&l, 0x18B6A8, 0);
    func_020c7850(&l, 0xBE, (u8 *) self + 0x15D8);
    l.vt = &data_0217c70c;
    func_020c77ac(&l);
    return self;
}
