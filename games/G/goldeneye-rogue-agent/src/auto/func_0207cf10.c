/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020027f4(s32);                             /* extern */
M2C_UNK func_0202e3fc(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_020bc328;
extern M2C_UNK data_020bc3f0;

void func_0207cf10(void) {
    func_0202e3fc(0xC, 0xD, 6,
                  func_020027f4(*((M2C_UNK *) ((s8 *) &data_020bc3f0 + (M2C_FIELD(&data_020bc328, u8 *, 1) * 4)))));
}
