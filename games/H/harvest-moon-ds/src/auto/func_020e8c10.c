#include "m2c.h"
typedef struct {
    u8 f0;
    u8 b1;
    s8 b2;
    s8 b3;
    s16 h4;
    s16 h6;
    s16 h8;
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
    u8 p4d[2];
    s8 b4f;
    s8 b50;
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
extern s32 func_020be0c8(s32, s32 *, s32 *, s32);
extern void func_020be378(s32, s32, s32);
extern void func_020f3778(S *, s32, s32);
extern void func_020e51e8(S *);
void func_020e8c10(S *s) {
    s32 x, y;
    E *e = &((E *) (data_021c8c5c + 0x5A54))[s->id - 0x53];
    s32 v;
    if (e->h8 == 0 || s->b4f == 0) {
        e->h8 = data_0215d15a[e->b1].v[s->b50];
        if (s->b0a != 0) {
            v = s->c;
        } else {
            v = func_020f3610(s)->c;
        }
        if (func_020be0c8(v, &x, &y, 0) != 0) {
            if (s->b4f == 1) {
                if (s->b0a != 0) {
                    v = s->c;
                } else {
                    v = func_020f3610(s)->c;
                }
                func_020be378(v, x, y);
                func_020f3778(s, x << 4, y << 4);
                func_020e51e8(s);
                e->f0 = e->f0 | 4;
            }
        } else {
            s->b4c = 1;
            e->h6  = 0;
            e->h4  = 0;
        }
        s->b4f = 1;
    } else {
        e->h8 = e->h8 - 1;
    }
}
