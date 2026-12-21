#include "m2c.h"

M2C_UNK func_02004fd0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020143b0(M2C_UNK);                     /* extern */
M2C_UNK func_020184e0();                            /* extern */
M2C_UNK func_0201b8f4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0201bf90(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0201c0e4();                            /* extern */
M2C_UNK func_0201cddc(s32, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02020430(M2C_UNK);                     /* extern */
extern M2C_UNK data_020b0e54;
extern M2C_UNK func_02004dd4;

void func_02004e58(void) {
    func_0201b8f4(1, 1, 0);
    func_020143b0(0);
    func_02004fd0(2, 3);
    func_0201c0e4();
    func_020184e0();
    func_0201cddc(0xB8F2C, &func_02004dd4, 0, -1);
    func_02020430(0);
    func_0201b8f4(1, 1, 0);
    func_0201bf90(1, 1, 0);
    M2C_FIELD(&data_020b0e54, s32 *, 0)    = 7;
    M2C_FIELD(&data_020b0e54, s32 *, 0x18) = 0;
}
