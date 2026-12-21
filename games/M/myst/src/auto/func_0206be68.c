#include "m2c.h"

M2C_UNK func_0201fb24();                            /* extern */
M2C_UNK func_0201fbb0();                            /* extern */
M2C_UNK func_02022950(s32, s32);                    /* extern */
M2C_UNK func_020237a0();                            /* extern */
M2C_UNK func_02024920(M2C_UNK);                     /* extern */
M2C_UNK func_020249b4();                            /* extern */
M2C_UNK func_02025844();                            /* extern */
M2C_UNK func_0202584c(M2C_UNK);                     /* extern */
M2C_UNK func_0206bca8();                            /* extern */
M2C_UNK func_0206bd38(s32);                         /* extern */
extern s32 data_020fcae4;
extern M2C_UNK data_020fcae8;

void func_0206be68(s32 arg0) {
    func_02024920(-1);
    func_02024920(0x77);
    func_020249b4();
    func_0201fb24();
    func_020237a0();
    func_02022950(arg0, arg0 + 6);
    func_0206bd38(*((M2C_UNK *) ((s8 *) &data_020fcae8 + ((arg0 - 1) * 4))));
    data_020fcae4 = arg0;
    func_0201fbb0();
    func_02025844();
    func_0206bca8();
    func_0202584c(5);
}
