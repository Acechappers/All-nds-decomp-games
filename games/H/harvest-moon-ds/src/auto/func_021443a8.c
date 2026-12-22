/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct Th {
    s32 pad[5];
    s32 x14;
} Th;
typedef struct {
    s32 pad0[3];
    s32 xc[4];
    u32 flags;
    s32 x20;
    Th *x24;
} O;
extern void func_0214015c(s32 *);
extern s32 func_02141124(void);
extern void func_02141138(s32);
extern void func_02143044(Th *, s32);
extern s32 func_02143c3c(O *);
extern void func_02143e50(void);
static inline int test(O *o) {
    return o->flags & 0x100 ? 1 : 0;
}
void func_021443a8(O *o, s32 a) {
    if (test(o)) {
        Th *t = o->x24;
        o->flags &= ~0x100;
        func_02143044(t, a);
        if (func_02143c3c(o)) {
            func_02143e50();
        }
    } else {
        Th *t  = o->x24;
        s32 s  = func_02141124();
        t->x14 = a;
        o->flags &= ~0x200;
        func_0214015c(o->xc);
        func_02141138(s);
    }
}
