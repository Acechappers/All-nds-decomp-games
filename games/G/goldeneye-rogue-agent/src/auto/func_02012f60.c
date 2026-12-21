/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02009838(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_02012f10();                            /* extern */
extern M2C_UNK data_020b9c68;
extern M2C_UNK data_020b9c78;
extern s32 data_020c1ae0;
extern s32 (*data_020c1ae4)();

void func_02012f60(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_020c1ae0 = 1;
        if (data_020c1ae4 != NULL) {
            var_r0 = data_020c1ae4();
        }
        if (var_r0 == 0) {
            return;
        }
        func_02012f10();
        return;
    }
    func_02009838(&data_020b9c68, 0x60, &data_020b9c78);
}
