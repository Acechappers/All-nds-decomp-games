#include "m2c.h"
typedef struct {
    s8 pad[4];
    s8 a;
    s8 b;
} I;
typedef struct {
    s32 pad;
    s32 id;
} Q;
typedef struct {
    s32 x0;
    s32 kind;
    u8 f8;
    u8 f9;
    u8 pad[6];
    s8 sub[0xc];
    s8 c1c;
    s8 c1d;
    u8 pad2[2];
    s8 buf[0x1c];
    s32 s3c;
    u8 pad3[0x30];
    u8 state;
    u8 pad4[0xf];
    s32 h80;
} S;
void func_02004b0c(void *, s32);
s32 func_020cb220(void);
void func_020cb430(s32);
void func_020cc2bc(S *);
I *func_020f3630(S *);
void func_020f3b20(S *, s32, s32);
s32 func_02100a8c(void);
s32 func_02100aa4(void);
void func_0212edb8(s32, void *, s32);
void func_0212ee94(s32, void *, s32);
extern s8 *data_021c8c5c;
void func_020fdf5c(S *s, Q *q, s32 flag) {
    if (s->state == 6) {
        return;
    }
    if (flag != 0) {
        s->f8 = 0;
        if (q->id == func_020f3630(s)->a) {
            s->f8 = 1;
            if (s->kind == 0x32 && func_020f3630(s)->a != 0x30 && func_02100a8c() != 2 && func_02100aa4() != 0xFF) {
                s->f8 = 0;
            }
            if (s->f9 != 0) {
                func_0212ee94(s->kind, s->buf, 1);
            } else {
                func_0212edb8(s->kind, s->buf, 1);
                func_020f3b20(s, s->s3c, func_020f3630(s)->b);
                s->c1c = 3;
                s->c1d = 2;
            }
        }
        if (data_021c8c5c[0xFE0] == 1 && s->kind == 0x2F) {
            if (func_020cb220() != 0) {
                func_020cb430(s->h80);
            } else {
                func_020cc2bc(s);
            }
        }
    } else {
        s->f9 = 0;
        if (q->id == func_020f3630(s)->a) {
            s->f9 = 1;
            if (s->f8 != 0) {
                func_0212ee94(s->kind, s->buf, 0);
            } else {
                func_0212edb8(s->kind, s->buf, 0);
                func_020f3b20(s, s->s3c, func_020f3630(s)->b);
                s->c1c = 3;
                s->c1d = 2;
            }
        }
    }
    if (s->kind == 0x31 && s->s3c == 3) {
        s->c1d = 0;
    }
    func_02004b0c(s->sub, s->f8 || s->f9);
}
