#include "m2c.h"

M2C_UNK func_02058f50(M2C_UNK *, s32, M2C_UNK);     /* extern */
s32 func_02059ac4(void *);                          /* extern */
s32 func_02059acc(void *);                          /* extern */
M2C_UNK func_0205bc5c(M2C_UNK *, s32);              /* extern */
s32 func_0205bce4(M2C_UNK *);                       /* extern */
M2C_UNK func_0205bd00(M2C_UNK *);                   /* extern */
void *func_0205bd30(M2C_UNK *);                     /* extern */
s32 func_02063988(M2C_UNK *);                       /* extern */
extern M2C_UNK data_020a10f0;
extern s32 data_0213e794;
extern M2C_UNK data_0213e84c;
extern M2C_UNK data_0213f0b0;
extern M2C_UNK data_0216c5bc;

s32 func_0205e178(void) {
    s32 var_r9;
    u16 temp_r10;
    void *temp_r0;

    if (func_0205bce4(&data_0216c5bc) != 0) {
        var_r9 = 0;
        if ((s32) data_0213e794 > 0) {
        loop_3:
            temp_r0 = func_0205bd30(&data_0216c5bc);
            if (temp_r0 != NULL) {
                func_0205bd00(&data_0216c5bc);
                if ((func_02059acc(temp_r0) != 0) && (M2C_FIELD(temp_r0, s32 *, 0x20) == 0)) {
                    temp_r10 = M2C_FIELD(temp_r0, u16 *, 0x1C);
                    var_r9 += 1;
                    if ((u32) (func_02063988(&data_0213f0b0) - M2C_FIELD(temp_r0, s32 *, 0x2C)) >
                        (u32) M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020a10f0 + (temp_r10 * 4))), u32 *, 0xD4)) {
                        func_02058f50(&data_0213e84c, func_02059ac4(temp_r0), 4);
                        func_0205bc5c(&data_0216c5bc, func_02059ac4(temp_r0));
                    }
                }
                if (var_r9 < (s32) data_0213e794) {
                    goto loop_3;
                }
            }
        }
    }
    return 1;
}
