/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02014d30(s16);                         /* extern */
M2C_UNK func_02019d24(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_02019f18(M2C_UNK);                     /* extern */
extern M2C_UNK func_0201c4c8;

void func_0201c488(void *arg0) {
    func_02019d24(4, &func_0201c4c8);
    func_02014d30(M2C_FIELD(arg0, s16 *, 0x10));
    *(u16 *) 0x04000004 |= 0x20;
    func_02019f18(4);
}
