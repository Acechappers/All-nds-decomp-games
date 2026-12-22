/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020a02ec(M2C_UNK, M2C_UNK *, s32 *);   /* extern */
M2C_UNK func_020a04cc();                            /* extern */
extern M2C_UNK func_02071918;
extern M2C_UNK func_02071954;

void func_02071990(void) {
    s32 sp4;
    s32 sp0;

    sp4 = 0;
    func_020a02ec(0x40000, &func_02071918, &sp4);
    func_020a04cc();
    sp0 = 0;
    func_020a02ec(0x40000, &func_02071954, &sp0);
    func_020a04cc();
}
