#include "m2c.h"

M2C_UNK func_020baca4(void *, M2C_UNK *, void *, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_020baf94(void *);                      /* extern */
s32 func_020bcd3c();                                /* extern */
M2C_UNK func_020bcd50(s32);                         /* extern */
M2C_UNK func_020c3154(M2C_UNK *);                   /* extern */
extern void *data_020f4ee8;
extern M2C_UNK data_020f4eec;
extern M2C_UNK data_020f5310;
extern M2C_UNK func_020c3168;

void func_020c30c8(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020bcd3c();
    if (data_020f4ee8 == NULL) {
        data_020f4ee8 = arg0;
        func_020c3154(arg0 + 0xC4);
        func_020c3154(&data_020f4eec);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_020baca4(arg0, &func_020c3168, arg0, &data_020f5310, 0x400, 0x14);
        func_020baf94(arg0);
    }
    func_020bcd50(temp_r4);
}
