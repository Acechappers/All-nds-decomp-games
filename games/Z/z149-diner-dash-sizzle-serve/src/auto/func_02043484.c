/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02043440(s32);                         /* extern */
M2C_UNK func_0204397c(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_02043a34(void *);                      /* extern */
extern s32 data_020e454c;

void func_02043484(void *arg0, s32 arg1) {
    if (data_020e454c != 0) {
        func_0204397c(arg0, func_02043440);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_02043a34(arg0);
        return;
    }
    func_02043440(arg1);
}
