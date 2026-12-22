/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_021276f8(s16);                         /* extern */
M2C_UNK func_0212ca70(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_0212cc64(M2C_UNK);                     /* extern */
extern M2C_UNK func_0212f398;

void func_0212f358(void *arg0) {
    func_0212ca70(4, &func_0212f398);
    func_021276f8(M2C_FIELD(arg0, s16 *, 0x10));
    *(u16 *) 0x04000004 |= 0x20;
    func_0212cc64(4);
}
