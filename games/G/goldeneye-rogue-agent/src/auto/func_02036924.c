/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02009e3c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_0200a880(M2C_UNK *);                   /* extern */
extern s16 data_020c3b08;
extern s32 data_020c3b0c;
extern M2C_UNK data_020c3b10;
extern M2C_UNK data_020c3b24;
extern M2C_UNK data_020c4bb8;
extern M2C_UNK func_0203698c;

void func_02036924(void) {
    func_0200a880(&data_020c3b10);
    data_020c3b08 = 0;
    data_020c3b0c = 0;
    func_02009e3c(&data_020c3b24, &func_0203698c, 0, &data_020c4bb8, 0x1000, 0x10);
}
