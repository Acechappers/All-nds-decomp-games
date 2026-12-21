/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200f41c from blue-dragon-awakened-shadow/src/donor/func_0200f41c.c (same code in another game of this workspace),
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
extern void func_0200a634(u32 tag, u32 data, int err);
extern void func_0200a56c(u32 result);
void func_0200a634(u32 tag, u32 data, int err) {
    u16 cmd = (data & 0x7f00) >> 8;
    u16 arg = data & 0xff;
    if (err) {
        switch (cmd) {
            case 0x61:
            case 0x62:
                arg = 1;
                break;
            default:
                arg = 2;
                break;
        }
        func_0200a56c(arg);
        return;
    }
    switch (cmd) {
        case 0x61:
            if (data_020fe14c.resultPtr) {
                *data_020fe14c.resultPtr = arg;
            }
            arg = 0;
            break;
        case 0x60:
            arg = 0;
            break;
        case 0x62:
            break;
        case 0x63:
            data_020fe14c.flag = 1;
            break;
    }
    func_0200a56c(arg);
}
