#include "m2c.h"

M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);     /* extern */
M2C_UNK func_020164cc();                            /* extern */
M2C_UNK func_0203fb74(M2C_UNK, u16);                /* extern */
M2C_UNK func_0203fba4(M2C_UNK);                     /* extern */
M2C_UNK func_020421e8(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK func_02016524;
extern M2C_UNK func_020165a0;

void func_02016624(void) {
    u16 temp_r1;

    func_020164cc();
    func_020421e8(1, &func_02016524);
    func_020421e8(4, &func_020165a0);
    _Z24EnableSpecificInterruptsj(5);
    _Z24EnableSpecificInterruptsj(0x40000);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_0203fb74(1, temp_r1);
    *(u16 *) 0x04000004 |= 0x20;
    func_0203fba4(0xC0);
}
