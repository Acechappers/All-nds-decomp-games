#include "m2c.h"
extern s32 func_0201b3ec(s32 *, void *, void *);
extern char data_0217f89c[], data_0217f8a0[], data_0217f8a4[], data_0217f8a8[];
s32 func_0201ddfc(u8 *self, s32 id, ...) {
    switch (id) {
        case 3:
            return 0;
        case 4:
            return 1;
        case 5:
            return 2;
        default:
            if (func_0201b3ec(&id, data_0217f89c, data_0217f8a0) != 0) {
                s32 r = *(s32 *) (self + 0x4154) * 0x12 + (id - 6);
                return r + 3;
            }
            if (func_0201b3ec(&id, data_0217f8a4, data_0217f8a8) == 0) {
                return -1;
            }
            {
                s32 r = *(s32 *) (self + 0x4150) * 0x12 + (id - 0x18);
                return r + 0x39;
            }
    }
}
