/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern s32 data_0217d6bc;

u8 func_0200b224(s32 arg0) {
    return *(s8 *) (data_0217d6bc + arg0);
}