#include "m2c.h"
void func_02139714(void *);
extern u8 data_021ce5f8[][4];
void func_020ca09c(void) {
    s32 i;
    for (i = 0; i < 0x10; i++) {
        func_02139714(data_021ce5f8[i]);
    }
}
