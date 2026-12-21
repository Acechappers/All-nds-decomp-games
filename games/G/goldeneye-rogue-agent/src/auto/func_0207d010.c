/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020027f4(s32);                             /* extern */
M2C_UNK func_0202e3fc(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_0202e610(u8, u8, M2C_UNK, M2C_UNK *);  /* extern */
M2C_UNK func_0202e6fc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_020bc320;
extern M2C_UNK data_020bc338;
extern M2C_UNK data_020bc922;
extern s32 data_020dd728;
extern M2C_UNK data_020dd754;

void func_0207d010(void) {
    func_0202e6fc(0x13, 0x16, 6, 0xC, *((M2C_UNK *) ((s8 *) &data_020dd754 + (data_020dd728 * 4))));
    func_0202e610(M2C_FIELD(&data_020bc338, u8 *, 0), M2C_FIELD(&data_020bc338, u8 *, 1), 6, &data_020bc922);
    func_0202e3fc(0xC, 0xD, 6, func_020027f4(M2C_FIELD(&data_020bc320, u8 *, 4) + 0xE));
}
