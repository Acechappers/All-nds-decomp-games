/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PMi_CommonCallback from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nitro/spi/calls/PMi_CommonCallback.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef volatile u32 vu32;
typedef int BOOL;
typedef void (*PMCallback)(u32 result, void *arg);
typedef struct PMState {
    u16 initialized;
    u16 pad_02;
    u32 lastVBlankCount;
    u32 startVBlankCount;
    vu32 sleepEndFlag;
    u8 pad_10[0x1c];
    u32 busy;
    PMCallback callback;
    void *callbackArg;
    u16 *work;
} PMState;
extern PMState data_02181de0;
extern void func_0208c430(u32 result);
void func_0208c4f8(u32 tag, u32 data, BOOL err) {
    u16 command   = (u16) ((data & 0x7f00) >> 8);
    u16 pxiResult = (u16) (data & 0xff);

    if (err) {
        switch (command) {
            case 0x61:
            case 0x62:
                pxiResult = 1;
                break;
            default:
                pxiResult = 2;
                break;
        }
        func_0208c430(pxiResult);
        return;
    }

    switch (command) {
        case 0x61:
            if (data_02181de0.work != ((void *) 0)) {
                *data_02181de0.work = pxiResult;
            }
            pxiResult = 0;
            break;
        case 0x60:
            pxiResult = 0;
            break;
        case 0x62:
            break;
        case 0x63:
            data_02181de0.sleepEndFlag = 1;
            break;
    }

    func_0208c430(pxiResult);
}
