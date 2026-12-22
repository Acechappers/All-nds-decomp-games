/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0200ed88();                            /* extern */
M2C_UNK func_0200ee58(M2C_UNK);                     /* extern */
M2C_UNK func_0200f5c4();                            /* extern */
extern s32 *data_021a9d00;
extern M2C_UNK data_021aa340;

void func_0200f220(void *arg0) {
    M2C_FIELD(&data_021aa340, M2C_UNK(**)(M2C_UNK, s32, s32, s32),
              4)(0, M2C_FIELD(arg0, s32 *, 0x500), M2C_FIELD(arg0, s32 *, 0x4FC), M2C_FIELD(arg0, s32 *, 0x504));
    func_0200ed88();
    func_0200f5c4();
    func_0200ee58(8);
    *data_021a9d00 = 0;
}
