/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02030808();                            /* extern */
M2C_UNK func_020263cc();                            /* extern */
extern s32 (*data_0204c18c)();

void func_02030828(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0 = 0;
        if (data_0204c18c != NULL) {
            var_r0 = data_0204c18c();
        }
        if (var_r0 == 0) {
            return;
        }
        func_02030808();
        return;
    }
    func_020263cc();
}
