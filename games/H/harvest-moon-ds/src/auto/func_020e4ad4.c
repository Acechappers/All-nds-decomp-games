#include "m2c.h"
typedef struct {
    u8 f0 : 1;
    u8 f1 : 7;
    u8 p[9];
    u8 st;
    u8 pad;
} E;
typedef struct {
    s8 p0[4];
    s8 c;
} R;
typedef struct {
    s32 x0;
    s32 id;
    u8 pad[2];
    u8 b0a;
    u8 p0b;
    s32 c;
} S;
typedef struct {
    s32 p0;
    s32 id;
} Q;
extern u8 *data_021c8c5c;
extern R *func_020f3610(S *);
extern Q *func_02121150(s32, s32);
extern void func_02004b0c(void *, s32);
extern void func_020f3cfc(S *, s32);
void func_020e4ad4(S *s, s32 a) {
    E *e = &((E *) (data_021c8c5c + 0x5A54))[s->id - 0x53];
    s32 r;
    s32 v;
    Q *q;
    if (e->f0 == 0) {
        return;
    }
    r = 0;
    if (s->b0a != 0) {
        v = s->c;
    } else {
        v = func_020f3610(s)->c;
    }
    q = func_02121150(a, 1);
    if (v == (q != 0 ? q->id : -1)) {
        r = 1;
    }
    if (s->b0a != 0) {
        v = s->c;
    } else {
        v = func_020f3610(s)->c;
    }
    q = func_02121150(a, 0);
    if (v == (q != 0 ? q->id : -1)) {
        r = 1;
    }
    func_02004b0c((u8 *) s + 0x10, r);
    if (r == 0) {
        return;
    }
    if (s->b0a != 0) {
        v = s->c;
    } else {
        v = func_020f3610(s)->c;
    }
    if (v != 0x2D) {
        if (e->st <= 1) {
            func_02004b0c((u8 *) s + 0x10, 0);
            return;
        }
        if (e->st == 0xA) {
            func_02004b0c((u8 *) s + 0x10, 0);
            return;
        }
        if (e->st == 0xB) {
            func_02004b0c((u8 *) s + 0x10, 0);
            return;
        }
    }
    func_020f3cfc(s, 0);
}
