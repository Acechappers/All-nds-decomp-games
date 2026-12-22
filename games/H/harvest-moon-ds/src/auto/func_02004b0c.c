#include "m2c.h"

typedef struct {
    u8 pad[0xE];
    u8 flags;
} S_func_02004b0c;

void func_02004b0c(S_func_02004b0c *s, s32 a) {
    if (a) {
        s->flags |= 1;
    } else {
        s->flags &= ~1;
    }
}
