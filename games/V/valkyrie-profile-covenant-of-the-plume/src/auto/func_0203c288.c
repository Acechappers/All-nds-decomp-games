#include "m2c.h"

M2C_UNK func_020101b4();      /* extern */
M2C_UNK func_0203c3bc();                        /* extern */
M2C_UNK func_0203c58c();                            /* extern */

void func_0203c288(s8 *arg0) {
    if (arg0 == NULL) {
        return;
    }
    func_0203c58c();
    func_0203c3bc(arg0);
    *arg0 = 0;
    func_020101b4(arg0, 0, 0x64);
}
