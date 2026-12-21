/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OSi_RescheduleThread from blue-dragon-awakened-shadow/src/auto/OSi_RescheduleThread.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef int BOOL;
typedef struct OSContext {
    char dummy[1];
} OSContext;
typedef void (*OSSwitchThreadCallback)(void *from, void *to);
extern BOOL func_02055c14(OSContext *context);
extern void func_02055c60(OSContext *context);
extern int func_02057570(void);
extern void *func_0205592c(void);
struct Globals {
    OSSwitchThreadCallback systemCallback;
    unsigned int rescheduleCount;
    void ***currentThreadPtr;
    char _pad[0x18];
    unsigned short isNeedRescheduling;
    unsigned short irqDepth;
    void *currentThread;
    void *list;
    OSSwitchThreadCallback switchCallback;
};
struct ThreadInfo2 {
    unsigned short isNeedRescheduling;
    unsigned short irqDepth;
    void *currentThread;
    void *list;
    OSSwitchThreadCallback switchCallback;
};
extern struct ThreadInfo2 data_020e805c;
extern struct Globals data_020e8038;
void func_02055310(void) {
    struct ThreadInfo2 *info;
    void **curPtr;
    void *cur;
    void *next;
    OSSwitchThreadCallback cb;

    if (data_020e8038.rescheduleCount != 0) {
        return;
    }

    info = &data_020e805c;
    if (data_020e8038.irqDepth != 0 || func_02057570() == 0x12) {
        info->isNeedRescheduling = 1;
        return;
    }

    curPtr = (void **) data_020e8038.currentThreadPtr;
    cur    = *curPtr;
    next   = func_0205592c();

    if (cur == next || next == 0) {
        return;
    }

    if (*(int *) ((char *) cur + 0x64) != 2) {
        if (func_02055c14((OSContext *) cur)) {
            return;
        }
    }

    cb = data_020e8038.systemCallback;
    if (cb != 0) {
        cb(cur, next);
    }

    cb = info->switchCallback;
    if (cb != 0) {
        cb(cur, next);
    }

    data_020e8038.currentThread = next;
    func_02055c60((OSContext *) next);
}
