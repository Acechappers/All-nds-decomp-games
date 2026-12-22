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
s32 func_020ed41c(S *s, s32 map, s32 *px, s32 *py) {
    s32 b;
    s32 a;
    s32 d;
    s32 c;
    s32 t;
    s32 v;
    if (!(*px == s->x && *py == s->y)) {
        a = *px >> 8;
        b = *py >> 8;
        switch (func_020f3610(s)->dir) {
            case 1:
                a += 7;
                break;
            case 0:
                a -= 7;
                break;
        }
        a = a >> 3;
        c = (b - 8) >> 3;
        d = b >> 3;
        if ((u8) (func_020f7abc(map, a, c) & 0xA)) {
            t = (c + 1) * 8 + 8;
            *py += 0x100;
            if (*py > (t << 8)) {
                *py = t << 8;
            }
        }
        b = (b + 6) >> 3;
        if ((u8) (func_020f7abc(map, a, b) & 0xA)) {
            t = b * 8 - 7;
            *py -= 0x100;
            if (*py < (t << 8)) {
                *py = t << 8;
            }
        }
        v = func_020f7abc(map, a, d);
        if ((v & 0xA) != 0 || (v & 0xF0) == 0x60 || (v & 0xF0) == 0x10) {
            switch (func_020f3610(s)->dir) {
                case 0:
                    *px = ((a + 1) * 8 + 7) << 8;
                    return 1;
                case 1:
                    *px = (a * 8 - 8) << 8;
                    return 1;
            }
        }
    }
    return 0;
}
