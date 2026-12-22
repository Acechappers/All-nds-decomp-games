/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0212aae0(M2C_UNK *);                   /* extern */
extern M2C_UNK data_0219353c;

void func_0212ac88(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_0212aae0(&data_0219353c);
}
