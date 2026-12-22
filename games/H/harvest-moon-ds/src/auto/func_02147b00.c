#include "m2c.h"
typedef struct {
    u32 a, b;
} R8;
typedef struct {
    u16 id;
    u8 p2, p3, p4;
    u8 f0 : 1;
    u8 f1 : 1;
    u8 rest : 6;
    u8 p6, p7;
    s32 w8;
} H;
typedef struct {
    u8 p0[0xAC];
    s32 wac;
    u8 pb0[2];
    u8 b2;
    u8 pb3[0xBE - 0xB3];
    u16 sbe;
} C;
extern void func_02147c0c(R8 *);
extern void func_02147c54(R8 *);
extern void func_02147c88(u16, R8 *);
extern void func_02147ce4(u16, R8 *);
extern u16 data_022c976c[];
s32 func_02147b00(void) {
    R8 sp8;
    R8 sp0;
    s32 r;
    H *h;
    C *c;
    h = (H *) 0x027FFC30;
    c = (C *) 0x08000000;
    r = 1;
    r = 1;
    if (h->id == 0xFFFF) {
        return 0;
    }
    if (h->f1 == 1) {
        return 0;
    }
    func_02147c88(data_022c976c[1], &sp8);
    func_02147c0c(&sp0);
    if (c->b2 == 0x96 && h->id != c->sbe || c->b2 != 0x96 && h->id != *(u16 *) 0x0801FFFE || h->w8 != c->wac && h->f0 != 0) {
        r     = 0;
        h->f1 = 1;
    }
    func_02147c54(&sp0);
    func_02147ce4(data_022c976c[1], &sp8);
    return r;
}
