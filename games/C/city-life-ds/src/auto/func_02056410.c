#include "m2c.h"

M2C_UNK func_02055330(M2C_UNK *);                   /* extern */
M2C_UNK func_020564d4(void *);                      /* extern */
M2C_UNK func_020566dc(void *);                      /* extern */
M2C_UNK func_0205691c(void *);                      /* extern */
M2C_UNK func_020569dc(void *);                      /* extern */
extern M2C_UNK data_0213e840;

void func_02056410(void *arg0) {
    s32 temp_r0;

    func_02055330(&data_0213e840);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xBC);
    if (temp_r0 == 3) {
        func_020564d4(arg0);
        func_0205691c(arg0);
        return;
    }
    if (temp_r0 == 1) {
        func_020564d4(arg0);
        func_0205691c(arg0);
        return;
    }
    if ((temp_r0 >= 6) && (temp_r0 <= 0x16)) {
        func_020566dc(arg0);
        return;
    }
    if ((temp_r0 >= 0x17) && (temp_r0 <= 0x17)) {
        func_0205691c(arg0);
        return;
    }
    if ((temp_r0 >= 0x18) && (temp_r0 <= 0x1A)) {
        func_020566dc(arg0);
        func_0205691c(arg0);
        return;
    }
    if (temp_r0 < 0x1B) {
        return;
    }
    if (temp_r0 > 0x22) {
        return;
    }
    func_020569dc(arg0);
}
