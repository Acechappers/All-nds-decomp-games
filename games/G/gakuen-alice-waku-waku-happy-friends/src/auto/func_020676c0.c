#include "m2c.h"

s32 func_020676c0(void *arg0, s32 arg1, void *arg2) {
    switch (arg1) {                                 /* irregular */
        case 9:
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg2, u8 *, 6);
            return 5;
        case 10:
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg2, u8 *, 6);
            return 6;
        case 16:
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg2, u8 *, 6);
            return 7;
        default:
            return M2C_FIELD(arg0, s32 *, 4);
    }
}
