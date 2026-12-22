#include "m2c.h"
typedef struct {
    u8 p[0xA];
    u8 st;
    u8 pad;
} E;
typedef struct {
    s32 x0;
    s32 id;
    u8 pad[2];
    u8 b0a;
    u8 p0b[5];
    s32 x10;
    s32 x14;
    u8 p18[5];
    s8 b1d;
    u8 p1e[0x19];
    u8 b37;
    u8 p38[0x15];
    s8 b4d;
} S;
typedef struct {
    s16 a;
    s16 b;
} R;
extern u8 *data_021c8c5c;
extern void func_020f3b20(S *, s32, s32);
extern void func_020f3a94(S *, s32);
extern void func_020f3754(S *, s32);
extern void func_020e9848(S *, s32);
extern R *func_020f3610(S *);
extern void func_020f368c(S *, s32);
extern void func_020f36c4(S *, s32);
extern void func_02004b0c(void *, s32);
s32 func_020e49ac(S *s, s32 arg1) {
    E *e = &((E *) (data_021c8c5c + 0x5A54))[s->id - 0x53];
    s32 v;
    if (e->st == 0x10) {
        func_020f3b20(s, 3, 2);
        e->st = 0x11;
        return 1;
    }
    if (e->st == 0x11) {
        if (s->b37 == 0) {
            s->b1d = 0;
            func_020f3a94(s, 4);
            e->st = 0x12;
        }
        return 1;
    }
    if (e->st == 0x12) {
        if (s->b37 == 0) {
            e->st = 0xB;
            func_020f3754(s, s->b4d);
            func_020e9848(s, arg1);
            if (s->b0a != 0) {
                v = s->x10 >> 8;
            } else {
                v = func_020f3610(s)->a;
            }
            func_020f368c(s, v);
            if (s->b0a != 0) {
                v = s->x14 >> 8;
            } else {
                v = func_020f3610(s)->b;
            }
            func_020f36c4(s, v);
            func_02004b0c((u8 *) s + 0x10, 0);
        }
        return 1;
    }
    return 0;
}
