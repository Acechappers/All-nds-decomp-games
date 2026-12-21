/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02009838(M2C_UNK *, s32, M2C_UNK *);   /* extern */
M2C_UNK func_02041d50();                            /* extern */
extern M2C_UNK data_020ba98c;
extern M2C_UNK data_020ba99c;
extern s32 (*data_020c6f68)();

void func_02041d70(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0 = 0;
        if (data_020c6f68 != NULL) {
            var_r0 = data_020c6f68();
        }
        if (var_r0 == 0) {
            return;
        }
        func_02041d50();
        return;
    }
    func_02009838(&data_020ba98c, 0x106, &data_020ba99c);
}
