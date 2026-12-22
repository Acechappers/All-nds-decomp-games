/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0202ddc4();                            /* extern */
M2C_UNK func_020263cc();                            /* extern */
extern s32 data_0204b6e0;
extern s32 (*data_0204b6e4)();

void func_0202dde8(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_0204b6e0 = 1;
        if (data_0204b6e4 != NULL) {
            var_r0 = data_0204b6e4();
        }
        if (var_r0 == 0) {
            return;
        }
        func_0202ddc4();
        return;
    }
    func_020263cc();
}
