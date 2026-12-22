#include "m2c.h"
typedef struct {
    u8 p0[5];
    s8 dir;
} R;
typedef struct {
    u8 p0[0x10];
    s32 x;
    s32 y;
} S;
extern R *func_020f3610(S *);
extern s32 func_020f7abc(s32, s32, s32);
s32 func_020ed594(S *s, s32 map, s32 *px, s32 *py) {
    s32 a;
    s32 b;
    s32 d;
    s32 c;
    s32 t;
    s32 v;
    if (!(*px == s->x && *py == s->y)) {
        a = *px >> 8;
        b = *py >> 8;
        switch (func_020f3610(s)->dir) {
            case 1:
                b += 6;
                break;
            case 0:
                b -= 8;
                break;
        }
        b = b >> 3;
        c = (a - 7) >> 3;
        d = a >> 3;
        if ((u8) (func_020f7abc(map, c, b) & 0xA)) {
            t = (c + 1) * 8 + 7;
            *px += 0x100;
            if (*px > (t << 8)) {
                *px = t << 8;
            }
        }
        a = (a + 7) >> 3;
        if ((u8) (func_020f7abc(map, a, b) & 0xA)) {
            t = a * 8 - 8;
            *px -= 0x100;
            if (*px < (t << 8)) {
                *px = t << 8;
            }
        }
        v = func_020f7abc(map, d, b);
        if ((v & 0xA) != 0 || (v & 0xF0) == 0x60 || (v & 0xF0) == 0x10) {
            switch (func_020f3610(s)->dir) {
                case 0:
                    *py = ((b + 1) * 8 + 8) << 8;
                    return 1;
                case 1:
                    *py = (b * 8 - 7) << 8;
                    return 1;
            }
        }
    }
    return 0;
}
