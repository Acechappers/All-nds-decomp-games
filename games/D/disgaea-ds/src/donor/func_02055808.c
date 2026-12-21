/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_SleepThreadDirect from https://github.com/Sojews/fossil-fighters-decomp libs/nitrosdk/src/os/os_thread.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef signed long s32;
typedef struct OSThread OSThread;
typedef u32 OSIntrMode;
extern OSIntrMode func_0205750c(void);
extern OSIntrMode func_02057520(OSIntrMode state);
typedef struct OSMutex OSMutex;
typedef struct OSThreadQueue {
    OSThread *head;
    OSThread *tail;
} OSThreadQueue;
typedef struct OSMutexLink {
    OSMutex *next;
    OSMutex *prev;
} OSMutexLink;
struct OSMutex {
    OSThreadQueue queue;
    OSThread *thread;
    s32 count;
    OSMutexLink link;
};
typedef struct OSMutexQueue {
    OSMutex *head;
    OSMutex *tail;
} OSMutexQueue;
typedef struct OSContext {
    u32 cpsr;
    u32 r[13];
    u32 sp;
    u32 lr;
    u32 pc_plus4;
    u32 sp_svc;
    u8 cp_context[0x1c];
} OSContext;
typedef void (*OSThreadDestructor)(void *arg);
typedef struct OSThreadLink {
    OSThread *prev;
    OSThread *next;
} OSThreadLink;
struct OSThread {
    OSContext context;
    u32 state;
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
    void *alarmForSleep;
    OSThreadDestructor destructor;
    void *userParameter;
    int systemErrno;
};
extern void func_02055808(OSThread *thread, OSThreadQueue *queue);
void func_02055138(OSThreadQueue *queue, OSThread *thread);
void func_02055310(void);
void func_02055808(OSThread *thread, OSThreadQueue *queue) {
    OSIntrMode enabled = func_0205750c();
    if (queue != 0) {
        thread->queue = queue;
        func_02055138(queue, thread);
    }
    thread->state = 0;
    func_02055310();
    func_02057520(enabled);
}
