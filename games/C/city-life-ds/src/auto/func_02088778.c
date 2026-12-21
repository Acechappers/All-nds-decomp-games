#include "m2c.h"

void *func_020502fc(M2C_UNK *, M2C_UNK);            /* extern */
M2C_UNK func_02088720(M2C_UNK, s32, s32);           /* extern */
extern M2C_UNK data_0216c5f4;

void func_02088778(M2C_UNK arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    void *temp_r0;

    temp_r0 = func_020502fc(&data_0216c5f4, arg3);
    func_02088720(arg0, ((M2C_FIELD(temp_r0, u8 *, 5) + M2C_FIELD(temp_r0, u8 *, 4)) << 0xF) - arg1,
                  ((M2C_FIELD(temp_r0, u8 *, 7) + M2C_FIELD(temp_r0, u8 *, 6)) << 0xF) - arg2);
}
