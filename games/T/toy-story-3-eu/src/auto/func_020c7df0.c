#include "m2c.h"

M2C_UNK func_02014da0();                            /* extern */
M2C_UNK func_02014de0();                            /* extern */
s32 func_0202095c();                         /* extern */
s32 func_02020998();                                /* extern */
M2C_UNK func_020c0e84();                            /* extern */
M2C_UNK func_020c16d0();                            /* extern */
M2C_UNK func_0212c6e8();                            /* extern */
M2C_UNK func_02130160();                   /* extern */
M2C_UNK func_0214edd0();                            /* extern */
extern M2C_UNK data_021bd1f8;
extern M2C_UNK data_021bdb7c;
extern M2C_UNK data_02fe0000;

void func_020c7df0(void) {
    M2C_FIELD(&data_02fe0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_02fe0000, s32 *, 0x3FF8) | 1);
    func_02130160(&data_021bdb7c);
    func_02130160(&data_021bd1f8);
    func_020c16d0();
    func_0212c6e8();
    func_0214edd0();
    func_020c0e84();
    if (((s32) (*(u16 *) 0x02FFFFA8 & 0x8000) >> 0xF) != 0) {
        if (func_02020998() != 1) {
            return;
        }
        func_02014da0();
        *(s32 *) 0x04001000 &= ~0x10000;
        func_0202095c(0);
        return;
    }
    if (func_02020998() != 0) {
        return;
    }
    if (func_0202095c(1) == 0) {
        return;
    }
    func_02014de0();
    *(M2C_UNK *) 0x04001000 = (s32) (*(M2C_UNK *) 0x04001000 | 0x10000);
}
