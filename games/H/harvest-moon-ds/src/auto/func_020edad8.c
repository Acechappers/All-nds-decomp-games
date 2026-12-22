#include "m2c.h"
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef struct {
    u16 flags;
    u16 pad2[2];
    s16 f6;
    s16 f8;
    s16 fa;
    s16 fc;
    s16 fe;
    s16 f10;
    s16 f12;
    s16 f14;
    s16 f16;
    s16 f18;
    s16 f1a;
    s32 f1c;
} E;
typedef struct {
    u8 pad[0xC4];
    vu16 cnt;
    u8 pad2[0x10];
    u16 d6;
    u32 d8;
} G;
extern G data_022c1f6c;
extern E data_022c1f70[];
extern void func_0213d90c(s32);

static inline void setofs(vu32 *reg, int h, int v) {
    *reg = ((h << 0) & 0x1FF) | ((v << 16) & 0x1FF0000);
}

void func_020edad8(void) {
    int old = data_022c1f6c.cnt;
    int i;
    E *e;
    E *o;
    data_022c1f6c.cnt = old + 1;
    i                 = old >> 1;
    if (data_022c1f6c.cnt == 6) {
        data_022c1f6c.cnt = 0;
    }
    e = &data_022c1f70[i];
    o = &data_022c1f70[data_022c1f6c.cnt >> 1];
    if (!(old & 1)) {
        func_0213d90c(e->fc - 1);
        while (!(*(vu16 *) 0x04000004 & 2)) {
        }
        if (e->flags & 0x10) {
            *(vu16 *) 0x0400000C = 0x4684;
            setofs((vu32 *) 0x04000018, -e->f12, e->f10);
            setofs((vu32 *) 0x0400001C, -(e->f1c >> 8), e->f1a);
            *(vu32 *) 0x04000000 &= ~0x2000;
            *(vu16 *) 0x04000050 &= ~4;
        } else {
            setofs((vu32 *) 0x0400001C, -(e->f1c >> 8), e->f1a);
            *(vu16 *) 0x04000040 = (e->f6 << 8) + (e->f8 & 0xFF);
        }
    } else {
        func_0213d90c(o->fa - 1);
        while (!(*(vu16 *) 0x04000004 & 2)) {
        }
        if (e->flags & 0x10) {
            *(vu16 *) 0x0400000C = data_022c1f6c.d6;
            *(vu32 *) 0x04000018 = data_022c1f6c.d8;
            *(vu32 *) 0x04000000 |= 0x2000;
            *(vu16 *) 0x04000050 |= 4;
        } else {
            *(vu16 *) 0x04000040 = 0;
        }
    }
}
