#include "m2c.h"

void *func_0202dbd4();                              /* extern */
M2C_UNK func_0202dd50(M2C_UNK);                     /* extern */
M2C_UNK func_02031fb4();                            /* extern */
M2C_UNK func_02035a30(M2C_UNK);                     /* extern */
M2C_UNK func_02038118();                            /* extern */

void func_0202dd80(M2C_UNK arg0) {
    u32 temp_r0;
    void *temp_r4;

    temp_r4 = func_0202dbd4();
    func_02035a30(0xF);
    temp_r0 = M2C_FIELD(temp_r4, u32 *, 8);
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 1:
        case 2:
        case 3:
            func_02038118();
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
            func_02031fb4();
            break;
    }
    func_0202dd50(arg0);
}
