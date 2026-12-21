#include "m2c.h"

M2C_UNK func_0205ae90();                            /* extern */
M2C_UNK func_0205af58();                            /* extern */
M2C_UNK func_0205af80(M2C_UNK);                     /* extern */

void func_02096388(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
    func_0205ae90();
    func_0205af58();
    func_0205af80(0x10);
    switch (arg1) {                                 /* irregular */
        case 0:
            func_0205af80(1);
            return;
        case 1:
            func_0205af80(2);
            return;
        case 2:
            func_0205af80(4);
            return;
    }
}
