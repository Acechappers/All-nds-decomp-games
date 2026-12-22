#include "m2c.h"

M2C_UNK func_020b35fc(s32);                         /* extern */

void func_020c4874(void *arg0, s32 *arg1) {
    s32 temp_r2;

    temp_r2 = *arg1;
    switch (temp_r2) {                              /* irregular */
        case 0x496E6974:
            func_020b35fc(M2C_FIELD(arg0, s32 *, 0x48));
            return;
        case 0x50617773:
            func_020b35fc(M2C_FIELD(arg0, s32 *, 0x48));
            return;
        case 0x556E5073:
            func_020b35fc(M2C_FIELD(arg0, s32 *, 0x48));
            return;
    }
}
