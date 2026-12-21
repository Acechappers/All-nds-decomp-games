/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02043054();                            /* extern */
M2C_UNK func_0204308c();                            /* extern */
M2C_UNK func_020431c0();                            /* extern */
M2C_UNK func_0204330c(void *);                      /* extern */
M2C_UNK func_02043784(void *);                      /* extern */
M2C_UNK func_02043864(s32, void *);                 /* extern */
M2C_UNK func_02043d8c(void *);                      /* extern */
M2C_UNK func_02044df8();                            /* extern */
extern void **data_020e455c;

void func_020433e0(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *data_020e455c;
    func_0204308c();
    func_02043d8c(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02043864(temp_r0, temp_r4);
    }
    func_02043784(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_0204330c(temp_r4 + 0x9C);
    func_02043054();
    func_020431c0();
    func_02044df8();
}
