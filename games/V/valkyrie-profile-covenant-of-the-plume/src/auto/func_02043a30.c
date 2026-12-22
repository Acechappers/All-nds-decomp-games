#include "m2c.h"

M2C_UNK func_02043824();          /* extern */
s32 func_0204398c();                                /* extern */
M2C_UNK func_020439e0();                         /* extern */
M2C_UNK func_0204b818();           /* extern */
extern M2C_UNK data_0209b370;
extern M2C_UNK data_0209b394;
extern M2C_UNK data_0209b3b8;

s32 func_02043a30(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    if (arg0 == 0) {
        func_02043824(0, &data_0209b370);
        return 0;
    }
    if (arg2 != 0) {
        func_02043824(0, &data_0209b394);
        return 0;
    }
    temp_r0 = func_0204398c();
    if (temp_r0 == 0) {
        func_02043824(0, &data_0209b3b8);
        return 0;
    }
    func_0204b818(temp_r0 + 0x1C, 0x12, arg0);
    func_020439e0(temp_r0);
    return temp_r0;
}
