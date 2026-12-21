#include "m2c.h"

M2C_UNK func_020290d0(s32, s16, s16, M2C_UNK, s32); /* extern */
M2C_UNK func_020290e8(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_020291bc(s32, u16);                    /* extern */
M2C_UNK func_0202923c(s32);                         /* extern */
M2C_UNK func_0202924c(s32);                         /* extern */
M2C_UNK func_0202925c(s32);                         /* extern */
extern M2C_UNK data_0212e150;
extern M2C_UNK data_02150788;

void func_0210486c(void *arg0, void *arg1) {
    func_020290e8(M2C_FIELD(arg0, s32 *, 4), &data_02150788, 0);
    func_020290d0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(&data_0212e150, s16 *, 0), M2C_FIELD(&data_0212e150, s16 *, 2), 0x90,
                  0xC);
    func_0202923c(M2C_FIELD(arg0, s32 *, 4));
    func_020291bc(M2C_FIELD(arg0, s32 *, 4), (u16) (M2C_FIELD(arg1, u8 *, 0x28) + 0x19));
    func_0202925c(M2C_FIELD(arg0, s32 *, 4));
    func_0202924c(M2C_FIELD(arg0, s32 *, 4));
}
