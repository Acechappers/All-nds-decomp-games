#include "m2c.h"
typedef struct {
    void *a;
    s32 b;
    u8 pad[0x20];
} L;
typedef struct {
    u8 pad[0x1dc];
    u8 *p1dc;
    u8 pad2[0x2c];
} O;
extern s32 func_020bb0f4(s32, s32, s32, s16 *);
extern void func_021175f0(void *, void *, s32, s32);
extern void func_02002228(s32, L *);
extern u8 data_0217c7e8[];
s32 func_02114110(u8 *o, s32 a, s32 x, s32 y) {
    struct {
        s16 v;
        u16 w;
    } t;
    L l;
    s32 c;
    if (func_020bb0f4(a, x, y, &t.v) == 0) {
        return 0;
    }
    *(s16 *) (*(u8 **) (o + 0x1dc) + 0x10) = t.v;
    *(u8 *) (*(u8 **) (o + 0x1dc) + 0x12)  = t.w;
    *(u8 *) (*(u8 **) (o + 0x1dc) + 0x13)  = 1;
    func_021175f0(o + 0x98, *(u8 **) (o + 0x1dc) + 0x10, (x << 12) + 0x800, (y << 12) + 0x800);
    c   = *(s32 *) (o + 0x20c);
    l.a = data_0217c7e8;
    l.b = 0xB;
    func_02002228(c, &l);
    return 1;
}
