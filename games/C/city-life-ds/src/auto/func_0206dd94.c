#include "m2c.h"

M2C_UNK _ZN4Menu9vfunc_110Ev(void *);               /* extern */
M2C_UNK func_02054ebc(M2C_UNK *, void *);           /* extern */
M2C_UNK func_02059094(M2C_UNK *, void *, s32);      /* extern */
s32 func_0206c260(u32, s32);                        /* extern */
s32 func_0206d8ec(s32, s32, s32, s32);              /* extern */
s32 func_0206f8e0(void *, s32);                     /* extern */
extern M2C_UNK data_0213e818;
extern M2C_UNK data_0213e84c;

u32 func_0206dd94(void *arg0) {
    s32 temp_r0;
    u32 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0x340) != 0) {
        temp_r4 = (u32) (M2C_FIELD(arg0, u8 *, 0x345) << 0x1E) >> 0x1E;
        temp_r0 =
            func_0206c260(temp_r4, func_0206d8ec(M2C_FIELD(arg0, u8 *, 0x341) << 0x10, M2C_FIELD(arg0, u8 *, 0x342) << 0x10,
                                                 M2C_FIELD(arg0, u8 *, 0x343) << 0x10, M2C_FIELD(arg0, u8 *, 0x344) << 0x10));
        if (func_0206f8e0(arg0, temp_r0) != 0) {
            func_02059094(&data_0213e84c, arg0 + 0x341, temp_r0);
            func_02054ebc(&data_0213e818, arg0 + 0x341);
            _ZN4Menu9vfunc_110Ev(arg0);
            return temp_r4;
        }
    }
    return 0U;
}
