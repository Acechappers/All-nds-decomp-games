#include "m2c.h"

M2C_UNK func_0200509c(); /* extern */
M2C_UNK func_02005390();                      /* extern */
s32 func_02006a40();                                /* extern */
M2C_UNK func_02006a54();                         /* extern */
M2C_UNK func_0200f218();                   /* extern */
extern void *data_020ac948;
extern M2C_UNK data_020ac94c;
extern M2C_UNK data_020acd70;
extern M2C_UNK func_0200f22c;

void func_0200f18c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02006a40();
    if (data_020ac948 == NULL) {
        data_020ac948 = arg0;
        func_0200f218(arg0 + 0xC4);
        func_0200f218(&data_020ac94c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_0200509c(arg0, &func_0200f22c, arg0, &data_020acd70, 0x400, 0x14);
        func_02005390(arg0);
    }
    func_02006a54(temp_r4);
}
