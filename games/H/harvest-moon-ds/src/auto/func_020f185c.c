#include "m2c.h"
typedef struct {
    u8 pad[0x24];
    u8 sub[0x60];
    u8 i84;
    u8 n85;
    u8 pad2[6];
    s16 t8c;
    s16 r8e;
} S;
s16 func_020c9f90(u8, u8);
s32 func_020c9fec(s32);
void func_020f1b24(S *);
void func_0212ea20(void *, s32, s32);
extern u8 *data_0219389c[];
extern u8 data_022c20a4;
s32 func_020f185c(S *arg0) {
    u8 *p;
    if (arg0->t8c != 0) {
        return 0;
    }
    func_020f1b24(arg0);
    if (data_022c20a4 != 0) {
        return 0;
    }
    if (arg0->n85 < 6) {
        if (func_020c9fec(0x1E) == 0) {
            return 0;
        }
    } else {
        if (func_020c9fec(0x3C) == 0) {
            return 0;
        }
        arg0->n85 = 5;
    }
    func_0212ea20(arg0->sub, 1, 0);
    p         = data_0219389c[arg0->i84];
    arg0->r8e = func_020c9f90(p[0], p[1]);
    return 1;
}
