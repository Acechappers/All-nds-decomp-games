#include "m2c.h"
struct G {
    u32 *cmd;
    u32 pad[6];
    u32 r1c;
    u32 addr;
    u32 len;
    u32 r28;
};
struct S {
    u32 a, info;
};
extern "C" {
extern G data_022c8f00;
extern void func_01ff8000(void);
extern u32 func_02140d6c(void);
extern s32 func_02141124(void);
extern void func_021409bc(u32, u32);
extern void func_02140968(u32, u32);
extern void func_02140948(u32, u32);
extern void func_021409b0(void);
extern void func_021470c4(void);
extern void func_0213f580(u32, void (*)(void));
extern void func_0213f7b0(u32);
extern void func_0213f750(u32);
extern void func_02141138(s32);
extern void func_02147070(void);
static inline s32 overlapItcm(u32 addr, u32 len) {
    u32 end = addr + len;
    return end > (u32) func_01ff8000 && addr < 0x2000000;
}
static inline s32 isItcm(u32 start, u32 end) {
    s32 itcm = 0;
    if (end > (u32) func_01ff8000 && start < 0x2000000) {
        itcm = 1;
    }
    return itcm;
}
static inline s32 overlap(u32 addr, u32 len) {
    u32 dtcm = func_02140d6c();
    s32 hit  = 1;
    if (!isItcm(addr, addr + len) && (dtcm >= addr + len || dtcm + 0x4000 <= addr)) {
        hit = 0;
    }
    return hit;
}
s32 func_02147194(S *s) {
    G *g = &data_022c8f00;
    u32 len;
    s32 fast;
    s32 direct;
    s32 ok;
    u32 addr;
    fast   = 0;
    direct = 0;
    ok     = 0;
    addr   = g->addr;
    len    = g->len;
    if (!(addr & 3) && g->r28 <= 3 && !overlap(addr, len)) {
        ok = 1;
    }
    if (ok && !((g->r1c | len) & 0x1FF)) {
        direct = 1;
    }
    if (direct && len != 0) {
        fast = 1;
    }
    s->info = (*(volatile u32 *) 0x27FFE60 & ~0x7000000) | 0xA1000000;
    if (fast) {
        s32 irq = func_02141124();
        u32 mis;
        func_021409bc(addr, len);
        mis = addr & 0x1F;
        if (mis) {
            addr -= mis;
            func_02140968(addr, 0x20);
            func_02140968(addr + len, 0x20);
            len += 0x20;
        }
        func_02140948(addr, len);
        func_021409b0();
        func_0213f580(0x80000, func_021470c4);
        func_0213f7b0(0x80000);
        func_0213f750(0x80000);
        func_02141138(irq);
        func_02147070();
    }
    return fast;
}
}
