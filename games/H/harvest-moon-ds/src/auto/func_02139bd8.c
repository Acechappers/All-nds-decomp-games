/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct {
    u8 p0[0x20];
    s32 fmt;
    s32 flag : 1;
    s32 rest : 31;
    s32 size;
    s32 rate;
    s32 x30;
    s32 x34;
    s32 x38;
    s32 x3c;
    s32 h;
    u8 p1[4];
    s32 n;
    u8 ch[4];
} S;
typedef struct {
    void *buf;
    s32 z;
} E;
extern E data_022c5df8[];
extern char data_022c5dac[];
extern void func_02139b4c(S *);
extern u32 func_0214d730(u32, u32);
extern s32 func_02138e68(u32);
extern void func_02141dec(s32, s32, void *, s32, s32, s32, s32, s32, s32, s32);
extern void func_021399d0(void *);
extern void func_02141d24(s32, u32, u32, void (*)(void *), S *);
extern void func_021387d0(void *, S *);
extern s32 func_02141124(void);
extern void func_02139918(S *, s32);
extern void func_02141138(s32);

s32 func_02139bd8(S *s, s32 fmt, u32 buf, u32 len, u32 a, s32 rate, s32 x, s32 y) {
    u32 timer;
    s32 i;
    s32 irq;
    if (s->flag) {
        func_02139b4c(s);
    }
    {
        u32 q = func_0214d730(len, s->n * (rate << 5));
        q *= rate;
        s->size = q << 5;
    }
    {
        u32 n = s->size;
        if (fmt == 1) {
            n >>= 1;
        }
        timer = func_0214d730(a * n, rate);
    }
    s->h = func_02138e68(timer);
    if (s->h < 0) {
        return 0;
    }
    for (i = 0; i < s->n; i++) {
        u32 c                = s->ch[i];
        data_022c5df8[c].buf = (void *) (buf + s->size * i);
        data_022c5df8[c].z   = 0;
        func_02141dec(c, fmt, data_022c5df8[c].buf, 1, 0, (u32) s->size >> 2, 0x7F, 0, a << 5, 0x40);
    }
    func_02141d24(s->h, timer, timer, func_021399d0, s);
    func_021387d0(data_022c5dac, s);
    s->fmt  = fmt;
    s->rate = rate;
    s->x30  = x;
    s->x34  = y;
    s->x38  = 0;
    s->x3c  = 0;
    s->flag = -1;
    irq     = func_02141124();
    s->rate = 1;
    func_02139918(s, 0);
    s->rate = rate;
    func_02141138(irq);
    return 1;
}
