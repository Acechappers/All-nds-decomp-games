#include "m2c.h"

M2C_UNK func_0202a850(s32);                         /* extern */
M2C_UNK func_02035a30(M2C_UNK);                     /* extern */
extern M2C_UNK data_020e130c;

void func_0203564c(void) {
    if (M2C_FIELD(&data_020e130c, s32 *, 0x558) == 0) {
        func_0202a850(M2C_FIELD(&data_020e130c, s32 *, 0x520));
    }
    M2C_FIELD(&data_020e130c, s32 *, 0x558) = (s32) (M2C_FIELD(&data_020e130c, s32 *, 0x558) + 1);
    func_02035a30(0x24);
}
