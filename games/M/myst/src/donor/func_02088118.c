/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_CreateThread from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/src/calls/OS_CreateThread.c (license: MIT),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef void (*OSThreadFunc)(void *arg);
typedef struct OSThread {
    u8 pad_00[4];
    void *arg;
    u8 pad_08[0x34];
    void *exitHook;
    u8 pad_40[0x24];
    u32 state;
    struct OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    void *queue;
    struct OSThread *linkPrev;
    struct OSThread *linkNext;
    void *mutex;
    void *mutexQueueHead;
    void *mutexQueueTail;
    u32 stackTop;
    u32 stackBottom;
    u32 stackWarningOffset;
    struct OSThread *joinQueueHead;
    struct OSThread *joinQueueTail;
    void *specific[3];
    void *alarmForSleep;
} OSThread;
extern u32 _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(u32 state);
extern u32 func_02087d14(void);
extern void func_02087e5c(OSThread *thread);
extern void func_02088654(OSThread *thread, OSThreadFunc func, u32 stack);
extern void func_0208864c(OSThread *thread, void *destructor);
extern void func_020871f0(u32 value, void *destination, u32 size);
extern void func_02088214(void);
void func_02088118(OSThread *thread, OSThreadFunc func, void *arg, void *stack, u32 stackSize, u32 priority) {
    u32 interruptState = _Z20DisableIRQInterruptsv();
    u32 id             = func_02087d14();

    thread->priority = priority;
    thread->id       = id;
    thread->state    = 0;
    thread->profiler = ((void *) 0);
    func_02087e5c(thread);

    thread->stackBottom                              = (u32) stack;
    thread->stackTop                                 = (u32) stack - stackSize;
    thread->stackWarningOffset                       = 0;
    *(u32 *) (thread->stackBottom - sizeof(u32) * 2) = 0xFDDB597D;
    *(u32 *) thread->stackTop                        = 0x7BF9DD5B;
    thread->joinQueueHead = thread->joinQueueTail = ((void *) 0);

    func_02088654(thread, func, (u32) stack - sizeof(u32) * 2);
    thread->arg      = arg;
    thread->exitHook = (void *) func_02088214;
    func_020871f0(0, (void *) ((u32) stack - stackSize + sizeof(u32)), stackSize - sizeof(u32) * 3);

    thread->mutex          = ((void *) 0);
    thread->mutexQueueHead = ((void *) 0);
    thread->mutexQueueTail = ((void *) 0);
    func_0208864c(thread, ((void *) 0));

    thread->queue    = ((void *) 0);
    thread->linkPrev = thread->linkNext = ((void *) 0);
    func_020871f0(0, thread->specific, sizeof(thread->specific));

    thread->alarmForSleep = ((void *) 0);
    _Z20SetIRQInterruptStatei(interruptState);
}
