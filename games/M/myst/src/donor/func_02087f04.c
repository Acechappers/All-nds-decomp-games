/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OSi_RescheduleThread from https://github.com/Project-Holon/aletheia src/game/arm9/os_thread.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed int s32;
typedef int BOOL;
typedef struct _OSThread OSThread;
typedef struct _OSThreadQueue {
    OSThread *head;
    OSThread *tail;
} OSThreadQueue;
typedef u64 OSTick;
typedef struct CPContext {
    u8 opaque[0x1C];
} CPContext;
typedef struct OSContext {
    u32 cpsr;
    u32 r[13];
    u32 sp;
    u32 lr;
    u32 pc_plus4;
    u32 sp_svc;
    CPContext cp_context;
} OSContext;
typedef struct OSMutex OSMutex;
typedef struct OSiAlarm OSAlarm;
typedef enum OSThreadState {
    OS_THREAD_STATE_WAITING    = 0,
    OS_THREAD_STATE_READY      = 1,
    OS_THREAD_STATE_TERMINATED = 2
} OSThreadState;
typedef struct _OSThreadLink {
    OSThread *prev;
    OSThread *next;
} OSThreadLink;
typedef struct _OSMutexQueue {
    OSMutex *head;
    OSMutex *tail;
} OSMutexQueue;
typedef struct _OSMutexLink {
    OSMutex *next;
    OSMutex *prev;
} OSMutexLink;
typedef void (*OSAlarmHandler)(void *arg);
struct OSiAlarm {
    OSAlarmHandler handler;
    void *arg;
    u32 tag;
    OSTick fire;
    OSAlarm *prev;
    OSAlarm *next;
    OSTick period;
    OSTick start;
};
struct OSMutex {
    OSThreadQueue queue;
    OSThread *thread;
    s32 count;
    OSMutexLink link;
};
struct _OSThread {
    OSContext context;
    OSThreadState state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    OSThreadQueue *queue;
    OSThreadLink link;
    OSMutex *mutex;
    OSMutexQueue mutexQueue;
    u32 stackTop;
    u32 stackBottom;
    u32 stackWarningOffset;
    OSThreadQueue joinQueue;
    void *specific[3];
    OSAlarm *alarmForSleep;
    void (*destructor)(void *);
    void *userParameter;
    int systemErrno;
};
typedef void (*OSSwitchThreadCallback)(OSThread *from, OSThread *to);
typedef struct OSThreadInfo {
    u16 isNeedRescheduling;
    u16 irqDepth;
    OSThread *current;
    OSThread *list;
    OSSwitchThreadCallback switchCallback;
} OSThreadInfo;
typedef struct OsThreadBss {
    OSSwitchThreadCallback OSi_SystemCallbackInSwitchThread;
    u32 OSi_RescheduleCount;
    OSThread **OSi_CurrentThreadPtr;
    BOOL OSi_IsThreadInitialized;
    u32 OSi_SystemStackBuffer;
    u32 OSi_StackForDestructor;
    u32 OSi_ThreadIdCount;
    OSThreadInfo data_0217fe24;
    OSThread OSi_IdleThread;
    OSThread OSi_LauncherThread;
    u32 OSi_IdleThreadStack[50];
} OsThreadBss;
extern unsigned int func_02089f38(void);
extern BOOL func_020886c0(OSContext *context);
extern void func_0208870c(OSContext *context);
extern void func_02087f04(void);
extern OSThread *func_02088404(void);
extern OsThreadBss data_0217fe08;
extern OSThreadInfo data_0217fe24;
extern OSThread OSi_IdleThread;
extern OSThread OSi_LauncherThread;
extern u32 OSi_IdleThreadStack[50];
extern BOOL OSi_IsThreadInitialized;
void func_02087f04(void) {
    if (data_0217fe08.OSi_RescheduleCount == 0) {
        OSThreadInfo *info = &data_0217fe24;

        if (data_0217fe08.data_0217fe24.irqDepth > 0 || func_02089f38() == 0x12) {
            info->isNeedRescheduling = 1;
        } else {
            OSThread *currentThread, *nextThread;

            currentThread = *data_0217fe08.OSi_CurrentThreadPtr;
            nextThread    = func_02088404();

            if (currentThread == nextThread || !nextThread) {
                return;
            }

            if (currentThread->state != OS_THREAD_STATE_TERMINATED && func_020886c0(&currentThread->context)) {
                return;
            }

            if (data_0217fe08.OSi_SystemCallbackInSwitchThread) {
                data_0217fe08.OSi_SystemCallbackInSwitchThread(currentThread, nextThread);
            }

            if (info->switchCallback) {
                info->switchCallback(currentThread, nextThread);
            }

            data_0217fe08.data_0217fe24.current = nextThread;

            func_0208870c(&nextThread->context);
        }
    }
}
OSThread *func_02088404(void);
