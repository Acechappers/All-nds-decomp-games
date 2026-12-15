/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

typedef struct {
    u32 w[58];
} Blk;

typedef struct OSThread OSThread;

void OS_CreateThread(OSThread *t, void (*f)(void *), void *arg, void *stack, u32 size, u32 prio);
void OS_WakeupThreadDirect(OSThread *t);
s32 func_0200d998(void);
void func_ov123_020a9b84(void);
s32 func_ov123_020a9e9c(void);
s32 func_ov123_020acf60(s32);
void func_ov123_020aba24(void *);

extern u32 data_ov123_020dd578;
extern s32 data_ov123_020dd57c;
extern s32 data_ov123_020dd580;
extern u8 *(*data_ov123_020e3034)(u32);
extern s32 data_ov123_020e303c;
extern s32 data_ov123_020e3040;
extern u8 *data_ov123_020e3060;
extern s32 data_ov123_020e3068;
extern s32 data_ov123_020e3094;
extern s32 data_ov123_020e30a4;
extern s32 data_ov123_020e30a8;
extern s32 data_ov123_020e30ac;
extern OSThread data_ov123_020e3168;
extern Blk data_ov123_020e3228;

s32 func_ov123_020a9cb0(u32 prio, s32 a1, s32 a2, u8 *(*alloc)(u32), s32 a4, u32 size) {
    s32 r;

    if (data_ov123_020e3068 >= 1 && data_ov123_020e3068 <= 5) {
        return -10;
    }
    data_ov123_020dd580 = a1;
    data_ov123_020e3068 = 7;
    data_ov123_020e30ac = a2;
    data_ov123_020e3034 = alloc;
    data_ov123_020e303c = a4;
    data_ov123_020dd578 = size;
    r                   = func_ov123_020acf60(a1);
    data_ov123_020e30a4 = 1;
    if (r < 0) {
        data_ov123_020e30a8 = r;
        return r;
    }
    data_ov123_020e3060 = data_ov123_020e3034(data_ov123_020dd578);
    if (data_ov123_020e3060 == 0) {
        data_ov123_020e30a8 = -1;
        return -1;
    }
    if (func_0200d998() != 1) {
        data_ov123_020e30a8 = -9;
        return -9;
    }
    OS_CreateThread(&data_ov123_020e3168, func_ov123_020aba24, 0, data_ov123_020e3060 + (data_ov123_020dd578 & ~7),
                    data_ov123_020dd578, prio);
    data_ov123_020e3068 = 1;
    data_ov123_020dd57c = func_ov123_020a9e9c() + 60000;
    data_ov123_020e3040 = 0;
    __builtin__clear(&data_ov123_020e3228, sizeof(Blk));
    func_ov123_020a9b84();
    OS_WakeupThreadDirect(&data_ov123_020e3168);
    data_ov123_020e3094 = 1;
    return 1;
}
