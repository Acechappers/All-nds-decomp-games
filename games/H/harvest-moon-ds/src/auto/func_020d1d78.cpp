#include "m2c.h"
typedef struct {
    u32 f0 : 3;
    u32 p0 : 5;
    u32 f8 : 3;
    u32 p1 : 21;
    u8 pad[7];
    u8 b : 1;
    u8 c : 1;
    u8 d : 6;
    u8 pad2[12];
} Q;
typedef struct {
    u8 pad[10];
    u8 e;
    u8 pad2;
    s32 f;
} Z;
extern "C" {
s32 func_020ba360(...);
s8 *func_020d34c8(...);
s8 *func_020f3610(...);
extern s8 *data_021c8c5c;

s32 func_020d1d78(s8 *arg0, s32 arg1) {
    Q *q;
    s32 i;
    s32 id;
    Z *z;
    s32 v;

    if (arg1 != -1) {
        q = (Q *) (data_021c8c5c + 0x5EAC) + (arg1 - 0x37);
        if (arg1 != func_020ba360()) {
            if (q->f0 != 0 && q->f8 == 0 && q->c == 0) {
                z = (Z *) func_020d34c8(arg0, arg1 - 0x37);
                if (z->e != 0) {
                    v = z->f;
                } else {
                    v = *(s8 *) (func_020f3610() + 4);
                }
                if (v == 1) {
                    return arg1;
                }
            }
        }
    }
    i = 0;
    do {
        id = i + 0x37;
        q  = (Q *) (data_021c8c5c + 0x5EAC) + (id - 0x37);
        if (id != func_020ba360()) {
            if (q->f0 != 0 && q->f8 == 0 && q->c == 0) {
                z = (Z *) func_020d34c8(arg0, i);
                if (z->e != 0) {
                    v = z->f;
                } else {
                    v = *(s8 *) (func_020f3610() + 4);
                }
                if (v == 1) {
                    return id;
                }
            }
        }
        i++;
    } while (i < 0x1C);
    return -1;
}
}
