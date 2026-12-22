#include "m2c.h"
extern u8 data_02194ec8[];
u8 *func_02130010(u8 *self) {
    s32 n   = *(s32 *) (self + 0x1BC);
    u32 idx = *(u32 *) (self + 0x2C + (n - 1) * 4);
    if (n != 0) {
        *(s32 *) (self + 0x1BC) = n - 1;
    }
    if (idx > *(u32 *) (self + 0x14)) {
        return data_02194ec8;
    }
    return *(u8 **) (self + 0x1C) + (*(s32 **) (self + 0x18))[idx];
}
