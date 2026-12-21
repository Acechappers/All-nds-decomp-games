#include "m2c.h"

M2C_UNK func_02004fd0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020143b0(M2C_UNK);                     /* extern */
M2C_UNK func_020184e0();                            /* extern */
M2C_UNK func_0201b8f4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0201c0e4();                            /* extern */
M2C_UNK func_0201f8cc(s32, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 data_020b1b28;
extern M2C_UNK func_020095a8;

void func_02009664(void) {
    func_0201b8f4(1, 1, 0);
    func_020143b0(0);
    func_02004fd0(2, 3);
    func_0201c0e4();
    func_020184e0();
    func_0201f8cc(0x115B30, &func_020095a8, 0, -1);
    data_020b1b28 = 0x10;
}
