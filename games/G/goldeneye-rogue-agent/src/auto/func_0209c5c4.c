/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_020e1338;

void func_0209c5c4(void) {
    if (M2C_FIELD(&data_020e1338, u8 *, 0xC) != 2) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(&data_020e1338, void **, 0x4), u8 *, 0x4AA) == 0) {
        M2C_FIELD(&data_020e1338, s8 *, 0x10)   = 9;
        M2C_FIELD(&data_020e1338, void **, 0x8) = (void *) M2C_FIELD(&data_020e1338, void **, 0x4);
    } else {
        M2C_FIELD(&data_020e1338, s8 *, 0x10)   = 4;
        M2C_FIELD(&data_020e1338, void **, 0x8) = (void *) (M2C_FIELD(&data_020e1338, void **, 0x4) + 0x220);
    }
    M2C_FIELD(&data_020e1338, u8 *, 0xC) = 3U;
}
