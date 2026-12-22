#include "m2c.h"
typedef struct Obj {
    u8 unk_0[0x64];
    s32 unk_64;
} Obj;
typedef struct A {
    s32 unk_0;
    s32 unk_4;
    void (*cb)(Obj *, Obj *);
} A;
typedef struct B {
    u16 unk_0;
    u16 unk_2;
    Obj *cur;
    u8 unk_8[4];
    void (*cb)(Obj *, Obj *);
} B;
extern A data_022c6de8;
extern B data_022c6ed4;
extern Obj **data_022c6ed0;
Obj *func_021401ec(void);
s32 func_02140494(Obj *);
void func_021404e0(Obj *);
s32 func_0214117c(void);
void func_02140214(void) {
    Obj *old;
    Obj *new;
    B *b = &data_022c6ed4;
    if (data_022c6de8.unk_4 != 0) {
        return;
    }
    if (b->unk_2 != 0 || func_0214117c() == 0x12) {
        b->unk_0 = 1;
        return;
    }
    old = *data_022c6ed0;
    new = func_021401ec();
    if (old == new || new == NULL) {
        return;
    }
    if (old->unk_64 != 2 && func_02140494(old) != 0) {
        return;
    }
    if (data_022c6de8.cb != NULL) {
        data_022c6de8.cb(old, new);
    }
    if (b->cb != NULL) {
        b->cb(old, new);
    }
    data_022c6ed4.cur = new;
    func_021404e0(new);
}
