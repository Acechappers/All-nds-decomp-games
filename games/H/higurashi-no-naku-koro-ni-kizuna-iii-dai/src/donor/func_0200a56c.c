/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200f354 from blue-dragon-awakened-shadow/src/donor/func_0200f354.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct PMCallbackInfo PMCallbackInfo;
struct PMCallbackInfo {
    void (*func)(void *arg);
    void *arg;
    PMCallbackInfo *next;
};
typedef struct {
    u16 init;
    u32 vcount4;
    u32 vcount8;
    u32 flag;
    u32 field10;
    PMCallbackInfo *postList;
    PMCallbackInfo *preList;
    u32 lock;
    void (*cb)(u32 result, void *arg);
    void *cbArg;
    u16 *resultPtr;
} PMWork;
extern PMWork data_020fe14c;
void func_0200a56c(u32 result) {
    void (*cb)(u32, void *) = data_020fe14c.cb;
    void *arg               = data_020fe14c.cbArg;
    data_020fe14c.lock      = 0;
    if (cb == ((void *) 0)) {
        return;
    }
    data_020fe14c.cb = ((void *) 0);
    cb(result, arg);
}
