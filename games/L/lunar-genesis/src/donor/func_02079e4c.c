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
extern PMiWork data_0213bafc;
void func_02079e4c(u32 result) {
    PMCallback callback;
    void *arg;

    callback = data_0213bafc.callback;
    arg      = data_0213bafc.callbackArg;

    if (data_0213bafc.lock) {
        data_0213bafc.lock = 0;
    }

    if (callback) {
        data_0213bafc.callback = 0;
        (callback)(result, arg);
    }
}
