/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02021970(void *arg0);
void *func_020215f4(void *arg0);
void func_02021614(void *arg0);
extern u8 data_02156cb0[];

s32 func_020214bc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *g;
    u8 *p;

    g = data_02156cb0;
    if (func_02021970(g) != 0) {
        return 0;
    }
    p                  = func_020215f4(g);
    *(s32 *) (p + 0)   = arg0;
    *(s32 *) (p + 4)   = arg2;
    *(s32 *) (p + 8)   = arg1;
    *(s32 *) (p + 0xC) = arg3;
    func_02021614(g);
    *(s32 *) (g + 0x10) = *(s32 *) (g + 0x10) + *(s32 *) (p + 0xC);
    return 1;
}
