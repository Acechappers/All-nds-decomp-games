#include "m2c.h"
typedef struct {
    u8 pad[8];
    u8 b8;
    u8 b9;
    u8 pad2[6];
    u8 sub[0x60];
    u8 b70;
} E;
void func_02004b0c(void *, u8);
void func_020fc77c(E **arg0) {
    s32 i;
    for (i = 1; i < 0x34; i++) {
        E *e  = arg0[i];
        e->b9 = 0;
        if (e->b70 != 6) {
            func_02004b0c(e->sub, e->b8);
        }
    }
}
