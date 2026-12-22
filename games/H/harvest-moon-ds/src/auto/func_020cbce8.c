#include "m2c.h"
typedef struct {
    s16 a, b, c, d;
    s32 e, f;
    s32 pad[2];
    u8 g;
} S;
typedef struct {
    u8 x, y;
} P;
extern s8 data_0215c658[];
extern P data_0215a9fc[];
extern s8 *data_021c8c5c;
extern S data_022bf10c;
void func_020cbce8(void) {
    s8 *p = data_021c8c5c + 0x7838;
    s32 v;
    switch (p[0]) {
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 17:
            data_022bf10c.e = data_0215c658[p[0]];
            break;
        default:
            data_022bf10c.e = 0xff;
            break;
    }

    data_022bf10c.f = p[2];
    data_022bf10c.a = 0;
    data_022bf10c.b = 0x10;
    data_022bf10c.c = data_0215a9fc[data_022bf10c.e].x * 0x10;
    data_022bf10c.d = (data_0215a9fc[data_022bf10c.e].y + 1) * 0x10;
    data_022bf10c.g = 0;
}
