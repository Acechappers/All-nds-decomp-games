/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_020d43a8;
extern M2C_UNK data_020d478c;
extern M2C_UNK data_020d4794;
extern M2C_UNK (*data_020d695c)(M2C_UNK *, s32);
extern s32 data_020d696c;

void _Z16unkfunc_021210f0i(s32 arg0) {
    if (data_020d695c != NULL) {
        data_020d695c(&data_020d478c, *((M2C_UNK *) ((s8 *) &data_020d43a8 + (data_020d696c * 4))));
    }
    data_020d696c = arg0;
    if (data_020d695c == NULL) {
        return;
    }
    data_020d695c(&data_020d4794, *((M2C_UNK *) ((s8 *) &data_020d43a8 + (arg0 * 4))));
}
