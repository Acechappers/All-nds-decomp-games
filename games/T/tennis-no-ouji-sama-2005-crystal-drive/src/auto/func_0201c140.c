/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02027290(u8, s32);                     /* extern */
M2C_UNK func_020272a8(u8);                          /* extern */
M2C_UNK func_0201c034(void *);                      /* extern */

void func_0201c140(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_02027290(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_020272a8(M2C_FIELD(arg0, u8 *, 0x3C));
    func_0201c034(arg0);
}
