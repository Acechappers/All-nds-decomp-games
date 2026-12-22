#include "m2c.h"

M2C_UNK func_0204a068(void *);                      /* extern */
M2C_UNK func_0204b930(void *);                      /* extern */
M2C_UNK func_0212df5c(M2C_UNK *);                   /* extern */
M2C_UNK func_0212dfac(M2C_UNK *);                   /* extern */
extern s32 data_02fe00a0;
extern M2C_UNK data_02fe0704;

void func_02049fd0(void *arg0) {
    func_0212df5c(&data_02fe0704);
    if (data_02fe00a0 != 0) {
        func_0212df5c(data_02fe00a0 + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1E) >> 0x1F) != 0) {
        func_0204b930(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x178)(arg0);
    }
    func_0204a068(arg0);
    func_0212dfac(&data_02fe0704);
    if (data_02fe00a0 == 0) {
        return;
    }
    func_0212dfac(data_02fe00a0 + 0x4C8);
}
