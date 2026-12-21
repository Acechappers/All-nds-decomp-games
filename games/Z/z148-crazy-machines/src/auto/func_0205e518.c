#include "m2c.h"

void *func_0205a064(s32);                           /* extern */
M2C_UNK func_0205eb50(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020a9f7c(s32, M2C_UNK);                /* extern */
M2C_UNK func_020ad354(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_02151ac4;
extern M2C_UNK data_02151b50;

s32 func_0205e518(void *arg0, M2C_UNK arg1) {
    s32 var_r0;
    void **temp_r0;
    void *temp_r4;

    temp_r4 = func_0205a064(M2C_FIELD(arg0, s32 *, 0x10));
    temp_r0 = M2C_FIELD(arg0, void ***, 0x18);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK *, M2C_UNK), 0x1C)(temp_r0, &data_02151b50, arg1);
    if (M2C_FIELD(&data_02151ac4, s32 *, 0) == 0) {
        var_r0 = M2C_FIELD(&data_02151ac4, s32 *, 8) & 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_0205eb50(arg0, 0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0x8D) {
        func_020a9f7c(M2C_FIELD(temp_r4, s32 *, 0x334), arg1);
    }
    func_020ad354(temp_r4, arg1);
    return 0;
}
