#include "m2c.h"

M2C_UNK func_020052d8();                     /* extern */
M2C_UNK func_02040830();                            /* extern */
M2C_UNK func_02040840();                            /* extern */
s32 func_02040cb8();                                /* extern */
M2C_UNK func_02041d70();                            /* extern */
extern M2C_UNK data_020b6ae0;
extern M2C_UNK data_020b6b20;

void func_02041a10(void) {
    if (M2C_FIELD(&data_020b6b20, s32 *, 0) == 1) {
        do {
            if (func_02040cb8() == 0) {
                func_02040830();
                if (M2C_FIELD(&data_020b6ae0, s32 *, 0x10) == 0) {
                    M2C_FIELD(&data_020b6ae0, s32 *, 0x10) = 1;
                    func_02041d70();
                }
                func_02040840();
                func_020052d8(0);
            }
            M2C_FIELD(&data_020b6b20, s32 *, 0x270) = (s32) (M2C_FIELD(&data_020b6b20, s32 *, 0x270) + 1);
        } while (M2C_FIELD(&data_020b6b20, s32 *, 0) == 1);
    }
    M2C_FIELD(&data_020b6b20, s32 *, 4) = 1;
}
