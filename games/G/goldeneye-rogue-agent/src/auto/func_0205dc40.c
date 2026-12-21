/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

s32 func_0205e24c(void *, s32, s32, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *, void *); /* extern */
extern M2C_UNK data_020d0c00;
extern M2C_UNK func_0205e87c;
extern M2C_UNK func_0205e928;
extern M2C_UNK func_0205e9d4;
extern M2C_UNK func_0205ea78;
extern M2C_UNK func_0205eb1c;
extern M2C_UNK func_0205eb24;

s32 func_0205dc40(s32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK *arg5, M2C_UNK *arg6, void *arg7) {
    s32 temp_lr;
    s32 temp_r5;
    void *temp_r0;

    if ((arg0 < 0) || (arg0 > 0x100)) {
        return 0x7FFFFFFF;
    }
    temp_r5 = arg0 * 0xC;
    temp_lr = *((M2C_UNK *) ((s8 *) &data_020d0c00 + temp_r5));
    temp_r0 = (M2C_UNK *) ((s8 *) &data_020d0c00 + temp_r5);
    if ((temp_lr < arg2) || (temp_lr < arg3)) {
        return 0x7FFFFFFF;
    }
    if ((M2C_FIELD(arg7, s32 *, 0x200) == 0x80000000) && (M2C_FIELD(arg7, s32 *, 0x204) != arg1)) {
        return 0;
    }
    if (arg6 == NULL) {
        arg6 = &func_0205eb1c;
    }
    switch (arg1) {
        default:
            break;
        case 0:
            M2C_FIELD(arg7, s32 *, 0x200) =
                func_0205e24c(temp_r0, arg2, arg3, arg4, &func_0205ea78, &func_0205eb24, &func_0205eb1c, arg7);
            break;
        case 1:
            M2C_FIELD(arg7, s32 *, 0x200) =
                func_0205e24c(temp_r0, arg2, arg3, arg4, &func_0205e9d4, &func_0205eb24, &func_0205eb1c, arg7);
            break;
        case 2:
            M2C_FIELD(arg7, s32 *, 0x200) =
                func_0205e24c(temp_r0, arg2, arg3, arg4, &func_0205e928, arg5, &func_0205eb1c, arg7);
            break;
        case 3:
            M2C_FIELD(arg7, s32 *, 0x200) = func_0205e24c(temp_r0, arg2, arg3, arg4, &func_0205e87c, arg5, arg6, arg7);
            break;
    }
    return M2C_FIELD(arg7, s32 *, 0x200);
}
