/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02009898(M2C_UNK *, s32, M2C_UNK *);   /* extern */
M2C_UNK func_020222f0(s32);                         /* extern */
s32 func_02022990(s32, s32, u16);                   /* extern */
M2C_UNK func_0209cc8c(M2C_UNK);                     /* extern */
M2C_UNK func_0209e870();                            /* extern */
extern M2C_UNK data_020be358;
extern M2C_UNK data_020be468;
extern u16 data_020e13d0;
extern void *data_020e13d4;
extern void *data_020e13d8;
extern s32 data_020e13dc;

s32 func_0209d258(void) {
    s32 temp_r0;

    M2C_FIELD(data_020e13d8, s16 *, 0x528) = 0;
    M2C_FIELD(data_020e13d8, s16 *, 0x52A) = 0;
    M2C_FIELD(data_020e13d8, s16 *, 0x526) = 0;
    M2C_FIELD(data_020e13d8, s16 *, 0x548) = 0;
    func_0209cc8c(0xA);
    if (M2C_FIELD(data_020e13d4, s32 *, 0x1320) == 0) {
        do {
            temp_r0 = func_02022990(data_020e13dc, M2C_FIELD(data_020e13d8, s32 *, 0x508), data_020e13d0);
        } while (temp_r0 == 4);
        if (temp_r0 != 2) {
            func_02009898(&data_020be358, 0x554, &data_020be468);
            return 8;
        }
        func_020222f0(M2C_FIELD(data_020e13d8, s32 *, 0x508));
        M2C_FIELD(data_020e13d8, s8 *, 0x50D) = 1;
        return 0;
    }
    func_020222f0(M2C_FIELD(data_020e13d8, s32 *, 0x508));
    M2C_FIELD(data_020e13d8, s8 *, 0x50D) = 1;
    func_0209e870();
    return 0;
}
