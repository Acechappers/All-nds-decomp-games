/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020081b8();                            /* extern */
M2C_UNK func_02012428();                            /* extern */
extern s32 data_021541f4;
extern s32 (*data_021541f8)();

void func_02012448(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (data_021541f4 != 0) {
            return;
        }
        var_r0 = 0;
        if (data_021541f8 != NULL) {
            var_r0 = data_021541f8();
        }
        if (var_r0 != 0) {
            func_02012428();
        }
        data_021541f4 = 1;
        return;
    }
    func_020081b8();
}
