/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PMi_CallCallbackAndUnlock from https://github.com/kh-recoded-decomp/kh-recoded-decomp
 * eu/libs/nitro/spi/calls/PMi_CallCallbackAndUnlock.c (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef void (*PMCallback)(u32 result, void *arg);
typedef struct PMAsyncState {
    u8 pad_00[0x2c];
    u32 busy;
    PMCallback callback;
    void *arg;
    u32 reserved;
} PMAsyncState;
extern PMAsyncState data_02181de0;
void func_0208c430(u32 result) {
    PMCallback callback = data_02181de0.callback;
    void *arg           = data_02181de0.arg;

    data_02181de0.busy = 0;

    if (callback != ((void *) 0)) {
        data_02181de0.callback = ((void *) 0);
        callback(result, arg);
    }
}
