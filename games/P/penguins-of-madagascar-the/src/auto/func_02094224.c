#include "m2c.h"

M2C_UNK func_0200a84c(void *);                      /* extern */
M2C_UNK func_0200a858(s32);                         /* extern */
M2C_UNK func_020632e8(void *);                      /* extern */
M2C_UNK func_02094658();                            /* extern */
M2C_UNK func_02094e90(void *);                      /* extern */
M2C_UNK func_020ffa8c(void *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02100c04();                            /* extern */
M2C_UNK func_021278d8(s32);                         /* extern */
M2C_UNK func_0212cc94(M2C_UNK);                     /* extern */
s32 func_0212dd84();                                /* extern */
extern M2C_UNK data_02188458;

void *func_02094224(void *arg0) {
    void *temp_r4;

    func_02094658();
    func_0212cc94(0x20000000);
    if (func_0212dd84() == 1) {
        func_02100c04();
    }
    temp_r4                               = M2C_FIELD(&data_02188458, void **, 4);
    M2C_FIELD(&data_02188458, void **, 4) = NULL;
    if (temp_r4 != NULL) {
        func_0200a858(M2C_FIELD(temp_r4, s32 *, 0x40));
        func_0200a858(M2C_FIELD(temp_r4, s32 *, 0x3C));
        func_02094e90(temp_r4 + 0x24);
        func_0200a858(M2C_FIELD(temp_r4, s32 *, 0x20));
        func_020ffa8c(temp_r4 + 0x18, 2, 4, 0x02007CCC);
        func_0200a84c(temp_r4);
    }
    func_021278d8(M2C_FIELD(arg0, s32 *, 0x10));
    func_020632e8(arg0);
    return arg0;
}
