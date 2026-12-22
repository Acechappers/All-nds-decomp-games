/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02131dcc();                            /* extern */
M2C_UNK func_02132184(M2C_UNK);                     /* extern */
s32 func_0213219c(M2C_UNK);                         /* extern */
extern u8 data_02183444;

void func_020282a4(void) {
    if (data_02183444 == 0) {
        return;
    }
    func_02131dcc();
    func_02132184(4);
    if (func_0213219c(4) == 0) {
        data_02183444 = 0;
    }
}
