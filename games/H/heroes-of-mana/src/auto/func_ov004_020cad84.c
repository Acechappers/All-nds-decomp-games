/* compiler: 1.2/sp4 */
#include "m2c.h"
extern u8 data_ov004_020ccb18[];
u8 func_ov004_020cad84(s32 arg0) {
    if ((arg0 < 0) || (arg0 >= 0xC8)) {
        return 0U;
    }
    return (data_ov004_020ccb18 + 3)[arg0 * 4];
}
