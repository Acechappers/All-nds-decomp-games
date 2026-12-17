#include "engine.h"
#include "m2c.h"

s32 func_0208c75c(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0208d030(void);

s32 func_0208c97c(s32 arg0) {
    if (func_0208d030() == 0) {
        return 0;
    }
    return func_0208c75c(0x10, (s32) (u16) arg0, 0);
}
