/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020307c8();                            /* extern */
M2C_UNK func_020308c4();                            /* extern */
M2C_UNK func_02027d68();                            /* extern */
s32 func_02027f4c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02027f74(M2C_UNK, M2C_UNK *);          /* extern */
extern s32 data_0204c188;
extern s32 data_0204c18c;
extern M2C_UNK func_02030828;
extern M2C_UNK func_02030888;

void func_02030a80(void) {
    if (data_0204c188 != 0) {
        return;
    }
    data_0204c188 = 1;
    func_020307c8();
    func_02027d68();
    do {

    } while (func_02027f4c(0xD, 1) == 0);
    func_02027f74(0xD, &func_02030888);
    func_020308c4();
    func_02027f74(0xD, NULL);
    func_02027f74(0xD, &func_02030828);
    data_0204c18c = 0;
}
