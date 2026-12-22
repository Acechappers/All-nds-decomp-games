/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02017cac(M2C_UNK *);                   /* extern */
extern M2C_UNK data_021aa902;

void func_02017db8(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02017cac(&data_021aa902);
}
