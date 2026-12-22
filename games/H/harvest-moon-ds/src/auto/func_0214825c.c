#include "m2c.h"
typedef struct T {
    u8 unk_0[0x6C];
    s32 unk_6C;
} T;
typedef struct B {
    s32 unk_0;
    T *t;
} B;
typedef struct C {
    void (*fn)(void);
    s32 unk_4;
    s32 count;
} C;
extern B data_022c6ed4;
extern C data_022c9860;
extern void (*data_022c9870[])(void);
extern s32 data_022c9970;
extern s32 data_022c9994;
extern u8 data_022c99b8[];
void func_02140734(void *);
void func_021407b8(void *);
s32 func_02140850(void *);
void func_021484c0(s32);
void func_0214f3d8(void);
void func_0214825c(void) {
    C *c;
    void (**t)(void);
    if (func_02140850(data_022c99b8) == 0) {
        data_022c9970 = data_022c6ed4.t->unk_6C;
        data_022c9994 = 1;
    } else if (data_022c9970 == data_022c6ed4.t->unk_6C) {
        data_022c9994++;
    } else {
        func_02140734(data_022c99b8);
        data_022c9970 = data_022c6ed4.t->unk_6C;
        data_022c9994 = 1;
    }
    c = &data_022c9860;
    if (c->count > 0) {
        t = data_022c9870;
        do {
            t[--c->count]();
        } while (c->count > 0);
    }
    if (--data_022c9994 == 0) {
        func_021407b8(data_022c99b8);
    }
    if (data_022c9860.fn != NULL) {
        data_022c9860.fn();
        data_022c9860.fn = NULL;
    }
    func_021484c0(0);
    func_0214f3d8();
}
