#include "m2c.h"
typedef struct {
    u8 pad[0xbaa4];
    s8 a[0x112];
} S;
void func_0203febc(S *s) {
    s32 i;
    for (i = 0; i < 0x112; i++) {
        s->a[i] = 0;
    }
}
