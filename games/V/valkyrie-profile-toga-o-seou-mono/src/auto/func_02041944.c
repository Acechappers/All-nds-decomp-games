#include "m2c.h"

M2C_UNK func_020052d8();                     /* extern */
M2C_UNK func_02005390();                   /* extern */
M2C_UNK func_02040c68();                            /* extern */
M2C_UNK func_02040c78();                            /* extern */
M2C_UNK func_02041d48();                            /* extern */
extern M2C_UNK data_020b6b20;
extern M2C_UNK data_020b6c04;

void func_02041944(void) {
    if (M2C_FIELD(&data_020b6b20, s32 *, 8) == 1) {
        do {
            if (M2C_FIELD(&data_020b6b20, s32 *, 0x14) == 1) {
                func_02005390(M2C_FIELD(&data_020b6b20, M2C_UNK **, 0x264));
            } else {
                func_02005390(&data_020b6c04);
            }
            func_02040c68();
            func_02040c78();
            M2C_FIELD(&data_020b6b20, s32 *, 0x268) = (s32) (M2C_FIELD(&data_020b6b20, s32 *, 0x268) + 1);
            func_020052d8(0);
        } while (M2C_FIELD(&data_020b6b20, s32 *, 8) == 1);
    }
    func_02041d48();
}
