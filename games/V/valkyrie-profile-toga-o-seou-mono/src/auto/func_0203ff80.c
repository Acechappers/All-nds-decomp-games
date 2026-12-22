#include "m2c.h"

M2C_UNK func_020101b4();    /* extern */
M2C_UNK func_0203fd88();        /* extern */
extern M2C_UNK data_0209a718;
extern M2C_UNK data_0209a724;
extern M2C_UNK data_0209a740;
extern M2C_UNK data_0209a74c;

void func_0203ff80(void *arg0) {
    if (arg0 == NULL) {
        func_0203fd88(&data_0209a718, &data_0209a724);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_0203fd88(&data_0209a740, &data_0209a74c);
        return;
    }
    func_020101b4(arg0, 0, 0x24);
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
