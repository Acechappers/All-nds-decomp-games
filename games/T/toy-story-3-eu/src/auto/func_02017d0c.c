/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02017cac(M2C_UNK *);                   /* extern */
extern M2C_UNK data_021aa8fa;

void func_02017d0c(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_02017cac(&data_021aa8fa);
}
