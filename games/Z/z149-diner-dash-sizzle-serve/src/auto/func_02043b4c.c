/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u32 func_02044b4c(void);
void func_02044b60(u32);
void func_0204338c(void *);
void func_0204330c(void *);

s32 func_02043b4c(u8 *obj, s32 *out, u32 flags) {
    u32 irq;
    u32 r8;

    irq = func_02044b4c();
    if (*(s32 *) (obj + 0x1C) == 0) {
        r8 = flags & 1;
        do {
            if (r8 == 0) {
                func_02044b60(irq);
                return 0;
            }
            func_0204338c(obj + 8);
        } while (*(s32 *) (obj + 0x1C) == 0);
    }
    if (out != NULL) {
        *out = ((s32 *) *(s32 **) (obj + 16))[*(s32 *) (obj + 0x18)];
    }
    *(s32 *) (obj + 0x18) = (*(s32 *) (obj + 0x18) + 1) % *(s32 *) (obj + 20);
    *(s32 *) (obj + 0x1C) = *(s32 *) (obj + 0x1C) - 1;
    func_0204330c(obj);
    func_02044b60(irq);
    return 1;
}
