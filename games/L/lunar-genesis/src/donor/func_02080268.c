/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020fa160 from sims-2-the/src/auto/func_020fa160.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef struct OSThread OSThread;
typedef struct OSMutex OSMutex;
typedef struct OSThreadQueue {
    u16 head;
    u16 tail;
} OSThreadQueue;
typedef struct OSMutexQueue {
    OSMutex *head;
    OSMutex *tail;
} OSMutexQueue;
struct OSMutex {
    OSThreadQueue queue;
    OSThread *thread;
    s32 count;
    OSMutex *prev;
    OSMutex *next;
};
typedef void (*ThreadSwapHook)(OSThread *from, OSThread *to);
typedef struct OSThreadInfo {
    u16 isNeedRescheduling;
    u16 maxEntry;
    u16 inIrq;
    u16 pad_6;
    OSThread *current;
    OSThread *list;
    ThreadSwapHook switchCallback;
    OSThread *threads[16];
} OSThreadInfo;
typedef struct OSContext {
    u32 cpsr;
    u32 r[13];
    u32 sp;
    u32 lr;
    u32 pcPlus4;
    u32 spSvc;
    u8 cpContext[0x1c];
} OSContext;
struct OSThread {
    OSContext context;
    u32 state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    OSMutex *mutex;
    OSMutexQueue mutexQueue;
    u32 stackTop;
    u32 stackBottom;
    u32 stackWarningOffset;
    OSThreadQueue joinQueue;
};
extern OSThreadInfo data_0213c658;
extern OSThread **data_0213c64c;
extern OSThread **data_0213c64c;
extern u32 data_0213c648;
extern ThreadSwapHook data_0213c654;
extern u32 func_02081c5c(void);
extern OSThread *func_02080348(void);
extern int func_020808ac(OSThread *thread);
extern void func_020808f8(OSThread *thread);
void func_02080268(void) {
    OSThread *current;
    OSThread *next;
    OSThreadInfo *info = &data_0213c658;

    if (data_0213c648 != 0) {
        return;
    }
    if (info->inIrq != 0 || func_02081c5c() == 0x12) {
        info->isNeedRescheduling = 1;
        return;
    }
    current = *data_0213c64c;
    next    = func_02080348();
    if (current == next || next == ((void *) 0)) {
        return;
    }
    if (func_020808ac(current) != 0) {
        return;
    }
    if (data_0213c654 != ((void *) 0)) {
        data_0213c654(current, next);
    }
    if (info->switchCallback != ((void *) 0)) {
        info->switchCallback(current, next);
    }
    data_0213c658.current = next;
    func_020808f8(next);
}
