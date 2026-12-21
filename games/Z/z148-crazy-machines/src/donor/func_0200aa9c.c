/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0208c430 from myst/src/donor/func_0208c430.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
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
extern PMAsyncState data_02107a1c;
void func_0200aa9c(u32 result) {
    PMCallback callback = data_02107a1c.callback;
    void *arg           = data_02107a1c.arg;

    data_02107a1c.busy = 0;

    if (callback != ((void *) 0)) {
        data_02107a1c.callback = ((void *) 0);
        callback(result, arg);
    }
}
