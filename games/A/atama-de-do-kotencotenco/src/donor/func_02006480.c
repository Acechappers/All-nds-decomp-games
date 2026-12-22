/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0207ac9c from sims-2-the-castaway/src/donor/func_0207ac9c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
extern u32 func_02007cb4(void);
typedef struct OSContext {
    u32 cpsr;
    u32 r[13];
    u32 sp;
    u32 lr;
    u32 pc;
    char unk_40[0x20];
} OSContext;
typedef struct OSThread OSThread;
typedef struct OSMutex OSMutex;
typedef void (*OSThreadSwitchCallback)(OSThread *oldThread, OSThread *newThread);
typedef void (*OSThreadDestructor)(void *);
typedef struct OSThreadLinkedList {
    OSThread *prev;
    OSThread *next;
} OSThreadLinkedList;
typedef struct OSMutexQueue {
    OSMutex *head;
    OSMutex *tail;
} OSMutexQueue;
typedef struct OSMutexLinkedList {
    OSMutex *next;
    OSMutex *prev;
} OSMutexLinkedList;
typedef struct OSThreadQueue {
    OSThread *head;
    OSThread *tail;
} OSThreadQueue;
typedef struct OSThreadInfo {
    u16 isSchedulerWaiting;
    u16 irqDepth;
    OSThread *current;
    OSThread *list;
    OSThreadSwitchCallback callback;
} OSThreadInfo;
typedef struct OSThread {
    OSContext context;
    s32 state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    OSThreadQueue *queue;
    OSThreadLinkedList list;
    OSMutex *mutex;
    OSMutexQueue mutexQueue;
    u32 stackTop;
    u32 stackBottom;
    u32 stackOffset;
    OSThreadQueue joinQueue;
    void *unk_A4[3];
    void *unk_B0;
    OSThreadDestructor destructor;
    void *userParam;
    s32 error;
} OSThread;
extern OSThreadInfo data_0203535c;
typedef struct OSMutex {
    OSThreadQueue queue;
    OSThread *thread;
    s32 count;
    OSMutexLinkedList list;
} OSMutex;
extern void func_02006480(void);
extern OSThread *func_02005f6c(void);
extern s32 func_020067d0(OSContext *context);
extern void func_0200681c(OSContext *context);
extern u32 data_02035348;
extern OSThread **data_02035354;
extern OSThreadSwitchCallback data_02035350;
extern OSThreadInfo data_0203535c;
void func_02006480(void) {
    if (data_02035348 <= 0) {
        OSThreadInfo *info = &data_0203535c;
        OSThread *current;
        OSThread *next;

        if (data_0203535c.irqDepth > 0 || func_02007cb4() == 0x12) {
            info->isSchedulerWaiting = 1;
            return;
        }

        current = *data_02035354;
        next    = func_02005f6c();

        if (current == next || next == 0) {
            return;
        }

        if (current->state != 2 && func_020067d0(&current->context)) {
            return;
        }

        if (data_02035350 != 0) {
            data_02035350(current, next);
        }

        if (info->callback != 0) {
            info->callback(current, next);
        }

        data_0203535c.current = next;
        func_0200681c(&next->context);
    }
}
extern OSThread *func_02005f6c(void);
