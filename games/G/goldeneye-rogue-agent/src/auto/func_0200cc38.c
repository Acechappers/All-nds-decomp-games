/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK *data_020bf428;
extern M2C_UNK *data_020bf42c;

void func_0200cc38(M2C_UNK *arg0) {
    if (data_020bf42c == NULL) {
        data_020bf42c = arg0;
        data_020bf428 = arg0;
    } else {
        *data_020bf42c = arg0;
        data_020bf42c  = arg0;
    }
    *arg0 = NULL;
}
