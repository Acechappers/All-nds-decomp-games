#include "m2c.h"

M2C_UNK func_02021d38(M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK **); /* extern */
M2C_UNK func_0202220c(M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK **); /* extern */
extern M2C_UNK data_020ad418;

void func_02021ccc(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, M2C_UNK **arg5) {
    switch (arg0) {                                 /* irregular */
        case 0:
            *arg5 = &data_020ad418;
            return;
        case 1:
            func_02021d38(arg1, arg2, arg3, arg4, arg5);
            return;
        case 2:
            func_0202220c(arg1, arg2, arg3, arg4, arg5);
            return;
    }
}
