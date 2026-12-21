#include "m2c.h"

void func_020a2ebc(s32 arg0, void *arg1, s32 arg2) {
    switch (arg2) {                                 /* irregular */
        case 0:
            M2C_FIELD(arg1, s16 *, 0) = 6;
            M2C_FIELD(arg1, s16 *, 2) = 7;
            return;
        case 1:
            M2C_FIELD(arg1, s16 *, 0) = 8;
            M2C_FIELD(arg1, s16 *, 2) = 9;
            return;
    }
}
