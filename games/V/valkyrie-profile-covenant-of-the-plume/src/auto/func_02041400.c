#include "m2c.h"

M2C_UNK func_02040e4c();                   /* extern */
M2C_UNK func_020412d4();                      /* extern */
extern M2C_UNK data_0209ad00;
extern M2C_UNK data_0209ad1c;

void func_02041400(void *arg0) {
    M2C_UNK (*temp_r1)(s32);

    if (arg0 == NULL) {
        func_02040e4c(&data_0209ad00);
        return;
    }
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(s32), 0x14);
    if (temp_r1 != NULL) {
        temp_r1(M2C_FIELD(arg0, s32 *, 4));
        func_020412d4(arg0);
        return;
    }
    func_02040e4c(&data_0209ad1c);
}
