/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205e3f8 from children-of-mana/src/auto/func_0205e3f8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef int BOOL;
typedef void (*PMCallback)(u32 result, void *arg);
typedef struct {
    BOOL lock;
    PMCallback callback;
    void *callbackArg;
    void *work;
} PMiWork;
extern PMiWork data_020dcd98;
void func_020b0778(u32 result) {
    PMCallback callback;
    void *arg;

    callback = data_020dcd98.callback;
    arg      = data_020dcd98.callbackArg;

    if (data_020dcd98.lock) {
        data_020dcd98.lock = 0;
    }

    if (callback) {
        data_020dcd98.callback = 0;
        (callback)(result, arg);
    }
}
