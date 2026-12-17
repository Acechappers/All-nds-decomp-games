#include "m2c.h"

typedef struct {
    u16 useTick;
    u16 pad;
    s32 needResetTimer;
    u64 tickCounter;
} OSiTickState;

extern OSiTickState data_02180148;
extern void _Z24SetTimerOverflowCallbackiPFviEi(u32 arg0, void (*arg1)(s32), s32 arg2);

void func_0208965c(void) {
    data_02180148.tickCounter++;
    if (data_02180148.needResetTimer != 0) {
        *(s16 *) 0x04000102          = 0;
        *(s16 *) 0x04000100          = 0;
        *(s16 *) 0x04000102          = 0xC1;
        data_02180148.needResetTimer = 0;
    }
    _Z24SetTimerOverflowCallbackiPFviEi(0, (void (*)(s32)) func_0208965c, 0);
}
