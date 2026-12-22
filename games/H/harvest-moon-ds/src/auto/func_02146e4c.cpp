#include "m2c.h"
struct Dev {
    s32 result;
    s32 p1, p2, p3, p4, p5;
};
struct W {
    Dev *cmd;
    u8 p4[0x38 - 4];
    void (*cb)(s32);
    s32 cbarg;
    u8 p40[0x104 - 0x40];
    s32 reg;
    u8 p108[0x10C - 0x108];
    u8 queue[8];
    s32 flags;
    u8 p118[8];
    u8 buf[0x100];
};
struct X {
    s32 a, b;
};
extern "C" {
extern W data_022c8f00;
extern X data_022c6ed4;
extern u8 _SDK_NintendoBackup[];
extern void func_02000b74(void *);
extern void func_02141270(void);
extern void func_02146914(void);
extern s32 func_02141124(void);
extern void func_02141138(s32);
extern void func_0214010c(void *);
extern void func_0214015c(void *);
extern void func_021401c4(void *);
extern void func_021469fc(s32);
extern void func_021476c4(W *, s32, s32);
static inline void finish(W *w) {
    void (*cb)(s32) = w->cb;
    s32 arg         = w->cbarg;
    s32 irq         = func_02141124();
    w->flags &= ~0x4C;
    func_0214015c(w->queue);
    if (w->flags & 0x10) {
        func_021401c4((u8 *) w + 0x44);
    }
    func_02141138(irq);
    if (cb) {
        cb(arg);
    }
}
s32 func_02146e4c(s32 type) {
    W *w = &data_022c8f00;
    func_02000b74(_SDK_NintendoBackup);
    if (type == 0) {
        func_02141270();
    }
    func_02146914();
    s32 irq = func_02141124();
    while (w->flags & 4) {
        func_0214010c(w->queue);
    }
    w->flags |= 4;
    w->cb    = 0;
    w->cbarg = 0;
    func_02141138(irq);
    func_021469fc(type);
    data_022c8f00.reg = data_022c6ed4.b;
    func_021476c4(w, 2, 1);
    w->cmd->p3 = 0;
    w->cmd->p4 = (s32) w->buf;
    w->cmd->p5 = 1;
    func_021476c4(w, 6, 1);
    finish(w);
    return w->cmd->result == 0;
}
}
