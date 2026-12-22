/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02017cac(M2C_UNK *);                   /* extern */
extern M2C_UNK data_021aa8fc;

void func_02017d30(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02017cac(&data_021aa8fc);
}
