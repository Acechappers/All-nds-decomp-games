#include "m2c.h"
extern u32 *func_0213e760(void);
void func_020a1764(u32 *d) {
    u32 *s = func_0213e760();
    s32 i;
    for (i = 0; i < 0x1800; i++) {
        *d = *d | *s++;
        d++;
    }
}
