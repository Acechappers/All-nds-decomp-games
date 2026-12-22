#include "m2c.h"
typedef struct {
    s32 a, b;
    u8 *p;
    s32 off;
} S;
s32 func_02133f40(S *s) {
    if (s->p[s->off] & 0x80) {
        return 1;
    }
    return 0;
}
