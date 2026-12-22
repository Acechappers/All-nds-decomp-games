#include "m2c.h"
typedef struct {
    u16 v;
    u8 a;
    u8 b;
} S;
typedef struct {
    s32 p0;
    s32 w4;
    s32 p1[2];
    s32 w10;
    s32 w14;
} M;
extern s8 *data_021c8c5c;
void func_0212fe94(s8 *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_02075f84(s8 *, s32);
s32 func_02076df8(s8 *, S, s32, s32);
s32 func_02081134(s8 *o, s8 *d, M *m) {
    S s;
    s.v = m->w4;
    s.a = 0;
    s.b = 0;
    if ((u32) m->w10 > *(u32 *) (data_021c8c5c + 0x10)) {
        func_0212fe94(d + 8, 0x3C5, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    s.b = *(s8 *) (o + 0x2500 + 0xB2) * 10 + *(s8 *) (o + 0x2500 + 0xB0);
    func_02075f84(o + 0x1A8 + 0x2400, m->w14);
    switch (func_02076df8(o + 0x1A8 + 0x2400, s, m->w10, 0)) {
        case 1:
            func_0212fe94(d + 8, 0x3c3, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 2:
            func_0212fe94(d + 8, 0x3c3, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 3:
            func_0212fe94(d + 8, 0x3c3, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 4:
            func_0212fe94(d + 8, 0x3c3, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 5:
            func_0212fe94(d + 8, 0x3c3, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 6:
            func_0212fe94(d + 8, 0x3c3, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 7:
            func_0212fe94(d + 8, 0x3c2, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 8:
            func_0212fe94(d + 8, 0x3c1, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 9:
            func_0212fe94(d + 8, 0x3c6, 0, 0, 0, 0, 0, 0, 0);
            break;
    }
    *(s32 *) (o + 0x2000 + 0x5C0) = 0;
    return 0;
}
