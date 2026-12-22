/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    s32 *cmd;
    u8 p0[0x1C - 4];
    s32 src;
    s32 dst;
    s32 len;
    s32 pad;
    s32 f2c;
    s32 f30;
    s32 f34;
    void (*cb)(void *);
    s32 cbarg;
    u8 p1[0x104 - 0x40];
    s32 prio;
    s32 pad2;
    u8 q[8];
    s32 flags;
} C;
typedef struct {
    s32 x;
    s32 prio;
} P;
extern C data_022c8f00;
extern P data_022c6ed4;
extern char _SDK_NintendoBackup[];
extern void func_02000b74(void *);
extern s32 func_02141124(void);
extern void func_0214010c(void *);
extern void func_02141138(s32);
extern void func_021466b4(void (*)(C *));
extern void func_02146bb8(C *);

s32 func_02146d50(s32 a, s32 b, s32 c, void (*cb)(void *), s32 cbarg, s32 async, s32 d, s32 e, s32 f) {
    C *p = &data_022c8f00;
    s32 irq;
    func_02000b74(_SDK_NintendoBackup);
    irq = func_02141124();
    while (p->flags & 4) {
        func_0214010c(p->q);
    }
    p->flags |= 4;
    p->cb    = cb;
    p->cbarg = cbarg;
    func_02141138(irq);
    p->src = a;
    p->dst = b;
    p->len = c;
    p->f2c = d;
    p->f30 = e;
    p->f34 = f;
    if (async) {
        func_021466b4(func_02146bb8);
        return 1;
    } else {
        data_022c8f00.prio = data_022c6ed4.prio;
        func_02146bb8(p);
        return *p->cmd == 0;
    }
}
