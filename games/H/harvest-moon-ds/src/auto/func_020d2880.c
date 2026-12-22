/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u32 type : 3;
    u32 rest : 29;
    s32 p4, p8, pc;
    u16 f10bit0 : 1;
    u16 f10rest : 15;
    s16 f12, f14, f16;
} SL;
typedef struct {
    s32 p0, idx;
    u8 p8, p9, kind;
    u8 pb;
    s32 pc, p10, p14;
    u8 pad[0xCC - 0x18];
} EN;
typedef struct {
    s32 p0;
    EN *e;
} OB;
typedef struct {
    s8 pad[0x5EAC];
    SL sl[1];
} G;
typedef struct {
    s16 a, b;
    s8 c;
} Q;
extern Q *func_020f3610(EN *);
extern void func_020f3778(EN *, s32, s32);
extern G *data_021c8c5c;
void func_020d2880(OB *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 i;
    s32 x;
    s32 k;
    EN *e;
    s32 y;
    i = 0;
    e = arg0->e;
    do {
        SL *s = &data_021c8c5c->sl[e->idx - 0x37];
        if (s->type != 0) {
            if ((u32) (s->type - 3) <= 1U && s->f12 == 1 && s->f10bit0 != 0) {
                s16 a = s->f14;
                s16 b = s->f16;
                if (arg1 <= (a >> 4) && arg3 >= (a >> 4) && arg2 <= (b >> 4) && arg4 >= (b >> 4)) {
                    s->f14 = 0x21C;
                    s->f16 = 0x226;
                }
            }
            if (e->kind != 0) {
                k = e->pc;
            } else {
                k = func_020f3610(e)->c;
            }
            if (k == 1) {
                if (e->kind != 0) {
                    x = e->p10 >> 8;
                } else {
                    x = func_020f3610(e)->a;
                }
                if (e->kind != 0) {
                    y = e->p14 >> 8;
                } else {
                    y = func_020f3610(e)->b;
                }
                if (arg1 <= (x >> 4) && arg3 >= (x >> 4) && arg2 <= (y >> 4) && arg4 >= (y >> 4)) {
                    func_020f3778(e, 0x21C, 0x226);
                }
            }
        }
        i += 1;
        e += 1;
    } while (i < 0x1C);
}
