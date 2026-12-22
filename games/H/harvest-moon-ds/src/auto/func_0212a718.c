/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u8 pad[0xd];
    u8 v;
    u8 max;
} G;
extern G *data_021c8c5c;
extern s8 data_0215f9c0[][2];
s16 func_0212a690(s32);
s32 func_020c5794(s32);
void func_0212a718(s32 kind, s32 b, s32 c) {
    s16 v;
    G *g  = data_021c8c5c;
    s16 d = 0;
    s16 o;
    o = g->v;
    if (kind <= 5) {
        d = func_0212a690(data_0215f9c0[c + kind * 7][b]);
    } else if (kind >= 0xC7) {
        d = func_0212a690(-2);
    } else {
        switch (kind) {
            case 6:
                d = func_0212a690(-8);
                break;
            case 7:
                d = func_0212a690(-4);
                break;
            case 8:
                d = func_0212a690(-5);
                break;
            case 9:
                d = func_020c5794(0x76B) == 0 ? 0 : func_0212a690(-4);
                break;
            case 10:
                d = func_0212a690(-4);
                break;
            case 12:
                d = func_0212a690(-2);
                break;
            case 29:
                d = func_020c5794(0x76B) == 0 ? 0 : func_0212a690(-4);
                break;
            case 30:
                d = func_020c5794(0x76B) == 0 ? 0 : func_0212a690(-4);
                break;
        }
    }
    o += d;
    if (g->max < o) {
        o = g->max;
    }
    if (o < 0) {
        o = 0;
    }
    g->v = o;
}
