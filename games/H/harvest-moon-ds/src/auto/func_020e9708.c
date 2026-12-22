#include "m2c.h"
typedef struct {
    u8 f0;
    u8 b1;
    s8 b2;
    s8 b3;
    s16 h4;
    s16 h6;
    u16 h8;
    s8 b0a;
    u8 pad;
} E;
typedef struct {
    s32 x0;
    s32 id;
    u8 p8[2];
    u8 b0a;
    u8 p0b;
    s32 c;
    u8 p10[0x3C];
    s8 b4c;
    u8 p4d[3];
    s8 b50;
    u8 p51[0x13];
    s32 x64;
} S;
typedef struct {
    s16 a;
    s16 b;
    s8 c;
} R;
typedef struct {
    u16 v[5];
} T;
extern u8 *data_021c8c5c;
extern T data_0215d15a[];
extern R *func_020f3610(S *);
extern R *func_020f3630(S *);
extern s32 func_020be0c8(s32, s32 *, s32 *, s32);
extern void func_020be378(s32, s32, s32);
extern void func_020e51e8(S *);
s32 func_020e9708(S *s, s32 n, s32 a2, s32 flag) {
    s32 x, y;
    E *e = &((E *) (data_021c8c5c + 0x5A54))[s->id - 0x53];
    s32 v;
    if (n != 0) {
        do {
            e->h8 = data_0215d15a[e->b1].v[s->b50];
            if (flag != 0) {
                if (s->b0a != 0) {
                    v = s->c;
                } else {
                    v = func_020f3610(s)->c;
                }
            } else {
                v = func_020f3630(s)->c;
            }
            s->x64 = func_020be0c8(v, &x, &y, 0);
            if (s->x64 != 0) {
                if (flag != 0) {
                    if (s->b0a != 0) {
                        v = s->c;
                    } else {
                        v = func_020f3610(s)->c;
                    }
                } else {
                    v = func_020f3630(s)->c;
                }
                func_020be378(v, x, y);
                func_020e51e8(s);
                e->f0 = e->f0 | 4;
            } else {
                s->b4c = 1;
                e->h6  = 0;
                e->h4  = 0;
                return 1;
            }
        } while (--n != 0);
    }
    return 0;
}
