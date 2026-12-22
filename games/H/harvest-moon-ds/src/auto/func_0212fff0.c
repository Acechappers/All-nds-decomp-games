#include "m2c.h"
typedef struct {
    u8 pad[0x2C];
    s32 stack[100];
} S;
s32 func_0212fff0(u8 *self) {
    s32 n = *(s32 *) (self + 0x1BC);
    s32 r = *(s32 *) (self + 0x2C + (n - 1) * 4);
    if (n != 0) {
        *(s32 *) (self + 0x1BC) = n - 1;
    }
    return r;
}
