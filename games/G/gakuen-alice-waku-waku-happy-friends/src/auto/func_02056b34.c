#include "m2c.h"

s32 func_02010924(M2C_UNK *);                       /* extern */
M2C_UNK func_020560a0();                            /* extern */
extern M2C_UNK func_02056b5c;

s32 func_02056b34(void) {
    if (func_02010924(&func_02056b5c) == 2) {
        return 1;
    }
    func_020560a0();
    return 0;
}
