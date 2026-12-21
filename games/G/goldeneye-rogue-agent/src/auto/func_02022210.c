/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200a8c0(void *, M2C_UNK);             /* extern */
s32 func_0202195c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
void *func_02021a7c();                              /* extern */

s32 func_02022210(void) {
    void *temp_r2;
    void *temp_r4;

    temp_r4 = func_02021a7c();
    if (func_0202195c(2, 7, 8) != 0) {
        return 0;
    }
    func_0200a8c0(M2C_FIELD(temp_r4, void **, 4) + 0x10, 4);
    temp_r2 = M2C_FIELD(temp_r4, void **, 4);
    if (M2C_FIELD(temp_r2, s32 *, 0x10) == 1) {
        return 0;
    }
    func_0200a8c0(temp_r2 + 0x18E, 4);
    return (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u16 *, 0x18E) + 0x1F) & ~0x1F;
}
