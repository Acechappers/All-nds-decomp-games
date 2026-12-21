/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNSi_SndShutdown from https://github.com/Project-Holon/aletheia src/game/arm9/nns_snd_main.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed int s32;
typedef int BOOL;
typedef s32 sptr;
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
typedef void *OSMessage;
typedef struct OSMessageQueue {
    OSThreadQueue queueSend;
    OSThreadQueue queueReceive;
    OSMessage *msgArray;
    s32 msgCount;
    s32 firstIndex;
    s32 usedCount;
} OSMessageQueue;
typedef struct NNSSndSystem {
    u32 initialized;
    u32 mode;
    u8 pad08[4];
    void *effectBufferL;
    void *effectBufferR;
    u32 effectBufferSize;
    u8 pad18[4];
    u32 captureActive;
    u32 lockedChannelMask;
    u32 timerChannelMask;
    u32 timerCaptureMask;
    s32 timerAlarmNo;
    u8 pad30[0x0c];
    u8 fader[0x10];
    u32 fadeFinishCheck;
    s32 lastVolume;
} NNSSndSystem;
extern void func_0208af48(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
extern void func_0208b0c0(int left, int right, int channel1, int channel3);
extern BOOL func_0208b430(u32 flags);
extern void func_0208b5ec(u32 tag);
extern u32 func_0208b658(void);
extern BOOL func_020887c4(OSMessageQueue *mq, OSMessage *msg, s32 flags);
extern void func_0207e20c(u32 channelMask);
extern void func_0207e23c(u32 channelMask);
extern void func_0207e2a0(u32 slotNo);
extern void func_0207ed38(void);
extern NNSSndSystem data_0217d650;
extern u8 data_0217d610[];
void func_0207ed38(void) {
    NNSSndSystem *sndSystem;
    s32 hasAlarm;
    s32 commandTag;
    sptr zero;

    sndSystem = &data_0217d650;
    if (sndSystem->initialized == 0) {
        return;
    }

    hasAlarm = (sndSystem->timerAlarmNo >= 0);
    func_0208af48(sndSystem->timerChannelMask, sndSystem->timerCaptureMask,
                  hasAlarm ? (u32) (1 << sndSystem->timerAlarmNo) : 0, 0);

    if (hasAlarm) {
        commandTag = func_0208b658();
        func_0208b430(1);
        func_0208b5ec(commandTag);
        zero = 0;
        while (func_020887c4((struct OSMessageQueue *) data_0217d610, 0, zero) != 0)
            ;
    }

    if (sndSystem->timerCaptureMask != 0) {
        func_0207e23c(sndSystem->timerCaptureMask);
    }
    if (sndSystem->lockedChannelMask != 0) {
        func_0207e20c(sndSystem->lockedChannelMask);
    }
    if (hasAlarm) {
        func_0207e2a0(sndSystem->timerAlarmNo);
    }
    if (sndSystem->mode == 1) {
        func_0208b0c0(0, 0, 0, 0);
    }
    sndSystem->initialized = 0;
}
