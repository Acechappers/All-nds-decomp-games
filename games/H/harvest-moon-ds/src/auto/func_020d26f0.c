#include "m2c.h"
typedef struct H0 {
    u16 f0 : 1;
    u16 rest : 15;
} H0;
typedef struct R {
    u32 kind : 3;
    u32 lvl : 5;
    u32 sub : 3;
    u32 rest : 21;
    u16 pad4 : 9;
    u16 v : 7;
    u8 pad6[10];
    struct {
        u8 d : 1;
        u8 z : 1;
        u8 fl : 1;
        u8 y : 5;
    } b10;
    union {
        struct {
            u8 p : 2;
            u8 fb : 1;
            u8 r : 5;
        } f;
        struct {
            u8 c : 6;
            u8 q : 2;
        } g;
    } u11;
    u8 pad12[6];
} R;
typedef struct G {
    u8 pad[0x5EAC];
    R r[1];
} G;
extern G *data_021c8c5c;
extern void func_020d2084(s32, s32, s32, s32, s32);
s32 func_020d26f0(s32 a0, s32 a1, s32 id, s32 a3, s32 a4, s8 *out) {
    R *r;
    if (id != -1) {
        r    = &data_021c8c5c->r[id - 0x37];
        *out = r->v;
        switch (r->kind) {
            case 1:
                if (r->lvl >= 0x15 && r->sub == 0 && r->b10.fl == 0 && r->u11.f.fb == 0) {
                    r->u11.f.fb = 1;
                    return 1;
                }
                break;
            case 2:
                if (r->sub != 2 && r->lvl >= 0xE && r->b10.fl == 0 && r->u11.g.c != 0x3F) {
                    func_020d2084(a0, id, a3, a4, a1);
                    return 1;
                }
                break;
            case 3:
            case 4: {
                H0 *h = (H0 *) &r->b10;
                if (h->f0) {
                    h->f0 = 0;
                    return 1;
                }
                break;
            }
        }
    }
    return 0;
}
