/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02087134(void **, s32);                /* extern */

void func_0208f8a8(void *arg0) {
    void *sp0;

    M2C_FIELD(arg0, s8 *, 0x72) = 1;
    func_02087134(&sp0, M2C_FIELD(arg0, s32 *, 0x1C));
    if (sp0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0xAC) = (s32) M2C_FIELD(sp0, s32 *, 0x14);
    }
}
