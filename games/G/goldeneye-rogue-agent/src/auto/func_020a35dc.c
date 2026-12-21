/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02007bdc(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0200a8f8(s32, M2C_UNK);                /* extern */
M2C_UNK func_0200c070(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0202f090(s32, M2C_UNK);                /* extern */
extern s32 data_020e1c8c;

void func_020a35dc(void) {
    if (data_020e1c8c == 0) {
        return;
    }
    func_0200c070(data_020e1c8c, 0, 0x600);
    func_0200a8f8(data_020e1c8c, 0x600);
    func_02007bdc(data_020e1c8c, 0, 0x600);
    func_0202f090(data_020e1c8c, 0);
    data_020e1c8c = 0;
}
