#include "m2c.h"

extern M2C_UNK data_020c3874;
extern u16 data_020c4044;

void func_02018d58(u16 arg0) {
    *((u16 *) ((s8 *) &data_020c3874 + (arg0 * 2))) = data_020c4044;
    data_020c4044                                   = arg0;
}
