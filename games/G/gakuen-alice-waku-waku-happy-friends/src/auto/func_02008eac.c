/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02007314(M2C_UNK *);                   /* extern */
M2C_UNK func_02009604();                            /* extern */
M2C_UNK func_020097cc();                            /* extern */
extern s32 data_021510dc;
extern M2C_UNK data_021510e0;

void func_02008eac(void) {
    if (data_021510dc != 0) {
        return;
    }
    data_021510dc = 1;
    func_02007314(&data_021510e0);
    func_02009604();
    func_020097cc();
}
