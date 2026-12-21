#include "m2c.h"

M2C_UNK _ZN4Menu9vfunc_110Ev(void *);               /* extern */
M2C_UNK func_02055070(M2C_UNK *, void *);           /* extern */
M2C_UNK func_020550c8(M2C_UNK *, void *);           /* extern */
M2C_UNK func_02059094(M2C_UNK *, void *, s32);      /* extern */
s32 func_0206c568(u32, s32);                        /* extern */
s32 func_0206cc88(s32, s32, s32, s32);              /* extern */
s32 func_0206f8e0(void *, s32);                     /* extern */
extern M2C_UNK data_0213e818;
extern M2C_UNK data_0213e84c;

u32 func_0206d3d4(void *arg0) {
    s32 temp_r0;
    u32 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0x346) != 0) {
        temp_r4 = (u32) (M2C_FIELD(arg0, u8 *, 0x34B) << 0x1E) >> 0x1E;
        temp_r0 =
            func_0206c568(temp_r4, func_0206cc88(M2C_FIELD(arg0, u8 *, 0x347) << 0x10, M2C_FIELD(arg0, u8 *, 0x348) << 0x10,
                                                 M2C_FIELD(arg0, u8 *, 0x349) << 0x10, M2C_FIELD(arg0, u8 *, 0x34A) << 0x10));
        if (func_0206f8e0(arg0, temp_r0) != 0) {
            func_02059094(&data_0213e84c, arg0 + 0x347, temp_r0);
            func_02055070(&data_0213e818, arg0 + 0x347);
            func_020550c8(&data_0213e818, arg0 + 0x347);
            _ZN4Menu9vfunc_110Ev(arg0);
            return temp_r4;
        }
    }
    return 0U;
}
