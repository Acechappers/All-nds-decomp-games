#include "m2c.h"
typedef struct {
    u8 pad[0x38F6];
    u16 n;
    u16 m;
} C;
typedef struct {
    s32 *e[0x34];
    C *c;
} S;
void func_020fe118(s32 *, s32);
void func_020fc7bc(S *arg0, s32 arg1) {
    u16 i;
    s32 j;
    for (i = 1; i < 0x34; i++) {
        if (arg0->c->n == 0) {
            if (arg0->c->m != 0) {
                func_020fe118(arg0->e[i], arg1);
            }
        } else {
            for (j = 0; j < arg0->c->n; j++) {
                func_020fe118(arg0->e[i], arg1);
            }
        }
    }
}
