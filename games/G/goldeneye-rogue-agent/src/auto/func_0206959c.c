/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02036f38();                            /* extern */
M2C_UNK func_0206ac14();                            /* extern */
extern u8 data_020db604;
extern u8 data_020db60c;

void func_0206959c(void) {
    if ((data_020db60c == 0) && (data_020db604 == 0)) {
        return;
    }
    func_0206ac14();
    func_02036f38();
}
