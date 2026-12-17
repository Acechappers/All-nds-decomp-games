/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* StrmCallback_2 from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nns/snd/calls/StrmCallback_2.c (license:
 * MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef unsigned long long u64;
typedef signed long s32;
typedef u64 OSTick;
typedef struct CPContext {
    u64 div_numer;
    u64 div_denom;
    u64 sqrt;
    u16 div_mode;
    u16 sqrt_mode;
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
typedef struct _OSThread OSThread;
typedef struct _OSThreadQueue OSThreadQueue;
typedef struct _OSThreadLink OSThreadLink;
typedef struct _OSMutexQueue OSMutexQueue;
typedef struct _OSMutexLink OSMutexLink;
typedef struct OSMutex OSMutex;
typedef struct OSiAlarm OSAlarm;
struct _OSThreadQueue {
    OSThread *head;
    OSThread *tail;
};
struct _OSThreadLink {
    OSThread *prev;
    OSThread *next;
};
struct _OSMutexQueue {
    OSMutex *head;
    OSMutex *tail;
};
struct _OSMutexLink {
    OSMutex *next;
    OSMutex *prev;
};
typedef enum {
    OS_THREAD_STATE_WAITING    = 0,
    OS_THREAD_STATE_READY      = 1,
    OS_THREAD_STATE_TERMINATED = 2
} OSThreadState;
typedef void (*OSThreadDestructor)(void *);
typedef struct OSContext OSContext;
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
    OSThreadDestructor destructor;
    void *userParameter;
    int systemErrno;
};
struct OSMutex {
    OSThreadQueue queue;
    OSThread *thread;
    s32 count;
    OSMutexLink link;
};
typedef void (*OSAlarmHandler)(void *);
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
struct OSThread {
    u8 context[0x64];
    OSThreadState state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    OSThreadQueue *queue;
    OSThreadLink link;
    void *mutex;
    OSMutexQueue mutexQueue;
    u32 stackTop;
    u32 stackBottom;
    u32 stackWarningOffset;
    OSThreadQueue joinQueue;
    void *specific[3];
    void *alarmForSleep;
    void (*destructor)(void *);
    void *userParameter;
    int systemErrno;
};
struct NNSFndLink {
    void *prev_object;
    void *next_object;
};
struct NNSFndList {
    void *head_object;
    void *tail_object;
    u16 num_objects;
    u16 offset;
};
typedef struct {
    void *prevObject;
    void *nextObject;
} NNSFndLink;
typedef struct {
    void *headObject;
    void *tailObject;
    u16 numObjects;
    u16 offset;
} NNSFndList;
typedef struct StreamPlayer {
    u8 pad_000[0x124];
    volatile int commandCount;
} StreamPlayer;
typedef struct LoadCommand {
    NNSFndLink link;
    StreamPlayer *player;
    int status;
    int numChannels;
    void *buffer[6];
    u32 bufLen;
} LoadCommand;
typedef struct StreamThread {
    u8 pad_0000[0x10c0];
    OSThreadQueue threadQueue;
    u8 pad_10c8[0x18];
    NNSFndList commandList;
} StreamThread;
typedef struct StreamStatics {
    u32 unk_00;
    StreamThread *prepareThread;
} StreamStatics;
extern StreamThread data_0217e050;
extern StreamStatics data_0217d6a8;
extern void *func_02081024(NNSFndList *list, void *object);
extern void func_02080fc4(NNSFndList *list, void *object);
extern void func_02080f70(NNSFndList *list, void *object);
extern void func_02088374(OSThreadQueue *queue);
extern void func_02087268(void *dest, u8 value, u32 size);
extern LoadCommand *func_020800ec(void);
extern void func_0208012c(LoadCommand *command);
void func_020801f4(int status, int numChannels, void *buffer[], u32 len, int format, void *arg) {
    StreamPlayer *player = (StreamPlayer *) arg;
    LoadCommand *command;
    StreamThread *thread;
    int channel;

    if (player->commandCount >= 2) {
        command = ((void *) 0);
        while ((command = (LoadCommand *) func_02081024(&data_0217e050.commandList, command)) != ((void *) 0)) {
            if (command->player == player) {
                break;
            }
        }

        for (channel = 0; channel < command->numChannels; channel++) {
            func_02087268(command->buffer[channel], 0, command->bufLen);
        }

        func_02080fc4(&data_0217e050.commandList, command);
        player->commandCount--;
        func_0208012c(command);
    }

    command = func_020800ec();

    command->player      = player;
    command->status      = status;
    command->numChannels = numChannels;
    for (channel = 0; channel < numChannels; channel++) {
        command->buffer[channel] = buffer[channel];
    }
    command->bufLen = len;

    thread = &data_0217e050;
    if (status == 0 && data_0217d6a8.prepareThread) {
        thread = data_0217d6a8.prepareThread;
    }

    player->commandCount++;
    func_02080f70(&thread->commandList, command);

    func_02088374(&thread->threadQueue);
}
