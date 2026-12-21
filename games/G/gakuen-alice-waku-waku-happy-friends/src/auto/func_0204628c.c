#include "engine.h"
#include "m2c.h"

s32 func_0204628c(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            return (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 0);
        case 1:
            return (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 2);
        default:
            return -1;
    }
}
