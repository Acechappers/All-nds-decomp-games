/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02022908(M2C_UNK *);                       /* extern */
extern s16 data_020deed8;
extern s32 data_020deefc;
extern M2C_UNK func_020947e0;

s32 func_0209334c(void) {
    data_020deefc = 3;
    if (func_02022908(&func_020947e0) != 2) {
        data_020deefc = 9;
        return 0;
    }
    data_020deed8 = 0;
    return 1;
}
