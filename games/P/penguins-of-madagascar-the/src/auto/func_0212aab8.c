/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0212a9ac(M2C_UNK *);                   /* extern */
extern M2C_UNK data_0219353c;

void func_0212aab8(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_0212a9ac(&data_0219353c);
}
