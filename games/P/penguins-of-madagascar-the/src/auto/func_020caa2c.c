#include "m2c.h"

M2C_UNK func_020b35fc(s32, s32);                    /* extern */

void func_020caa2c(void *arg0, u32 *arg1) {
    u32 temp_r3;

    temp_r3 = *arg1;
    switch (temp_r3) {                              /* irregular */
        case 0x53743149:
            func_020b35fc(M2C_FIELD(arg0, s32 *, 0xC), 0x53743157);
            return;
        case 0x53743249:
            func_020b35fc(M2C_FIELD(arg0, s32 *, 0xC), 0x53743257);
            return;
        case 0x53743349:
            func_020b35fc(M2C_FIELD(arg0, s32 *, 0xC), 0x53743357);
            return;
        case 0x456E6449:
            func_020b35fc(M2C_FIELD(arg0, s32 *, 0xC), 0x456E6457);
            return;
    }
}
