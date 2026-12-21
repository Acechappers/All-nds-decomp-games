#include "m2c.h"

M2C_UNK func_02022dd4(M2C_UNK (*)());               /* extern */
s32 func_02023644();                                /* extern */
M2C_UNK func_02023efc();                            /* extern */
M2C_UNK func_02023f58(M2C_UNK *);                   /* extern */
M2C_UNK func_02024238(M2C_UNK);                     /* extern */
M2C_UNK func_020246a8();                            /* extern */
M2C_UNK func_02024858();                            /* extern */
M2C_UNK func_020248b4();                            /* extern */
extern M2C_UNK data_020ae6e8;
extern M2C_UNK data_020ae708;
extern M2C_UNK data_020ae724;
extern M2C_UNK data_020ae740;
extern M2C_UNK data_020d4820;

void func_02024904(s32 arg0) {
    func_02023f58(&data_020ae6e8);
    M2C_FIELD(&data_020d4820, s8 *, 0x3C8) = 0;
    switch (arg0) {                                 /* irregular */
        case 1:
            if (func_02023644() == 2) {
                func_02023f58(&data_020ae708);
                func_02022dd4(func_020246a8);
                func_02024238(0);
                return;
            }
            func_02023f58(&data_020ae724);
            func_020246a8();
            func_02024238(0);
            return;
        case 0:
            func_02023f58(&data_020ae740);
            func_02022dd4(func_02023efc);
            func_02024238(0);
            return;
        case 2:
            if (func_02023644() == 2) {
                func_02022dd4(func_02024858);
                func_02024238(0);
                return;
            }
            func_020248b4();
            func_02024238(0);
            return;
    }
}
