/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"
typedef struct {
    u8 p0[0x1c];
    u32 src;
    s32 dst;
    s32 len;
    u32 dma;
    u8 p1[0xc];
    void (*cb)(void *);
    void *arg;
    u8 p2[0xc4];
    void *task;
    u8 p3[4];
    u8 q[8];
    volatile u32 flag;
} C;
extern u8 data_022c9540[];
extern C data_022c8f00;
extern u32 data_022c9520;
extern u8 data_022c6ed4[];
void func_02146914(void);
s32 func_02141124(void);
void func_0214010c(void *);
void func_02141138(s32);
void func_02141578(u32);
s32 func_02147194(void *);
void func_02147620(void);
void func_021466b4(void *);
void func_02147428(void *);
void func_021474c0(u32 dma, s32 src, s32 dst, s32 len, void (*cb)(void *), void *arg, s32 async) {
    u8 *x = data_022c9540;
    C *c  = &data_022c8f00;
    s32 irq;
    func_02146914();
    irq = func_02141124();
    while (c->flag & 4) {
        func_0214010c(c->q);
    }
    c->flag |= 4;
    c->cb  = cb;
    c->arg = arg;
    func_02141138(irq);
    c->dma = dma;
    c->dst = dst;
    c->src = src + data_022c9520;
    c->len = len;
    if (dma <= 3) {
        func_02141578(dma);
    }
    if (func_02147194(x) != 0) {
        if (async != 0) {
            return;
        }
        func_02147620();
    } else if (async != 0) {
        func_021466b4(func_02147428);
    } else {
        c->task = *(void **) (data_022c6ed4 + 4);
        func_02147428(c);
    }
}
