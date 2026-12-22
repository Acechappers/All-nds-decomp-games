#include "m2c.h"

M2C_UNK func_02122a18(M2C_UNK *);                   /* extern */
M2C_UNK func_0212d678(void *, M2C_UNK *, void *, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_0212d968(void *);                      /* extern */
s32 func_0212f59c();                                /* extern */
M2C_UNK func_0212f5b0(s32);                         /* extern */
extern void *data_02192148;
extern M2C_UNK data_0219214c;
extern M2C_UNK data_02192570;
extern M2C_UNK func_02122a2c;

void func_0212298c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0212f59c();
    if (data_02192148 == NULL) {
        data_02192148 = arg0;
        func_02122a18(arg0 + 0xC4);
        func_02122a18(&data_0219214c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_0212d678(arg0, &func_02122a2c, arg0, &data_02192570, 0x400, 0x14);
        func_0212d968(arg0);
    }
    func_0212f5b0(temp_r4);
}
