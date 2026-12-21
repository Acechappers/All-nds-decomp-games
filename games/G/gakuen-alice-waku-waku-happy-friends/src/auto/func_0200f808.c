/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02009da4();                            /* extern */
M2C_UNK func_02009fb0(M2C_UNK, M2C_UNK *);          /* extern */
extern s32 data_021536c4;
extern M2C_UNK func_0200f788;

void func_0200f808(void) {
    func_02009da4();
    func_02009fb0(0xE, &func_0200f788);
    data_021536c4 = 0;
}
