/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02003fc0 from children-of-mana/src/donor/func_02003fc0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef int BOOL;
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
extern u32 data_020ac010[9];
extern int data_020ac034[9];
typedef void (*SignalHandler)(int sig);
extern OSMutex data_020ac0e4;
extern SignalHandler data_020ac40c[7];
extern BOOL func_02080d60(OSMutex *mutex);
extern void func_02080e8c(OSMutex *mutex);
extern void func_02080e1c(OSMutex *mutex);
extern void func_020013e8(int status);
int func_02003b0c(int sig) {
    SignalHandler handler;

    if (sig < 1 || sig > 7) {
        return -1;
    }

    if (!func_02080d60(&data_020ac0e4)) {
        data_020ac010[7] = data_0213c658.current->id;
        data_020ac034[7] = 1;
    } else if (data_020ac010[7] == data_0213c658.current->id) {
        data_020ac034[7]++;
    } else {
        func_02080e8c(&data_020ac0e4);
        data_020ac010[7] = data_0213c658.current->id;
        data_020ac034[7] = 1;
    }

    handler = data_020ac40c[sig - 1];
    if (handler != ((SignalHandler) 1)) {
        data_020ac40c[sig - 1] = ((SignalHandler) 0);
    }

    if (--data_020ac034[7] == 0) {
        func_02080e1c(&data_020ac0e4);
    }

    if (handler == ((SignalHandler) 1) || (handler == ((SignalHandler) 0) && sig == 1)) {
        return 0;
    }
    if (handler == ((SignalHandler) 0)) {
        func_020013e8(0);
    }
    handler(sig);
    return 0;
}
