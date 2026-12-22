#include "m2c.h"

M2C_UNK func_02049724();                   /* extern */
s32 func_0204a958();                 /* extern */
M2C_UNK func_0204a9dc(); /* extern */
extern M2C_UNK data_0209d338;
extern M2C_UNK data_0209d368;

s32 func_0204b3e4(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02049724(&data_0209d338);
        return 0;
    }
    temp_r0                   = func_0204a958(arg0 + 8, 0x44);
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    if (temp_r0 == 0) {
        func_02049724(&data_0209d368);
        return 0;
    }
    func_0204a9dc(temp_r0, 0, 0, 0, 0);
    return 1;
}
