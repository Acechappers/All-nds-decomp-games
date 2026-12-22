#include "m2c.h"
struct L {
    void *a;
    s32 b;
    s32 c;
    u8 unk_0C[0x20];
};
void func_02003eb4(void *);
void func_020c8b34(void *);
void func_02021258(void *, s32, struct L *);
void func_020213d0(void *);
extern s32 data_0217c628;
extern s32 data_0217c638;
extern s32 data_02180f40;
struct O {
    void *vt;
    s32 unk_04;
    s32 unk_08;
    void *sub;
};
void func_020052d0(void *);
void func_020052d4(void *);
struct O *func_02065820(struct O *o) {
    struct L l;
    func_020052d0((s8 *) o + 0x1DB0);
    func_020052d4((s8 *) o + 0x1DA4);
    o->vt = &data_02180f40;
    l.a   = &data_0217c638;
    l.b   = -1;
    l.c   = 3;
    func_02021258(&o->sub, 0, &l);
    o->sub = &data_0217c628;
    func_020213d0(&o->sub);
    func_020052d0((s8 *) o + 0x24);
    func_020052d4((s8 *) o + 0x18);
    func_02003eb4(o);
    func_020c8b34(o);

    return o;
}
