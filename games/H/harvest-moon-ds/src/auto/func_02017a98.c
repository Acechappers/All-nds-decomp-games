#include "m2c.h"

typedef struct {
    u8 pad[0xE];
    u8 flags;
} S_func_02017a98;

void func_02017a98(S_func_02017a98 *s, s32 a) {
    if (a) {
        s->flags |= 1;
    } else {
        s->flags &= ~1;
    }
}
