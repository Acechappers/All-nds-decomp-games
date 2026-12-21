/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02022948(u8 *);

void func_02025334(u8 *arg0) {
    s32 *q;

    if (*(s32 *) (arg0 + 0x120) == 0) {
        return;
    }
    q  = (s32 *) (arg0 + 0x120);
    *q = *q - 1;
    if (*(s32 *) (arg0 + 0x120) != 0) {
        return;
    }
    func_02022948(arg0);
}
