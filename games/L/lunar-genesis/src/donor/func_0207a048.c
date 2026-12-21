/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0204ff38 from zoo-keeper/src/donor/func_0204ff38.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef volatile u32 vu32;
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
extern void func_02080fc4(const void *start, u32 size);
typedef struct CARDiBackupSpec {
    u32 totalSize;
    u32 sectorSize;
    u32 pageSize;
    u32 addrWidth;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
} CARDiBackupSpec;
typedef struct CARDiCommandArg {
    int result;
    u32 type;
    u32 unk_08;
    u32 src;
    u32 dst;
    u32 len;
    CARDiBackupSpec spec;
} CARDiCommandArg;
typedef void (*CARDCallback)(void *arg);
typedef struct CARDiCommon CARDiCommon;
typedef void (*GameCardTaskStep)(CARDiCommon *common);
struct CARDiCommon {
    CARDiCommandArg *cmd;
    u32 unk_04;
    volatile int lockOwner;
    volatile int lockCount;
    OSThreadQueue lockQueue;
    u32 lockTarget;
    u32 src;
    u32 dst;
    u32 len;
    u32 unk_24;
    CARDCallback callback;
    void *callbackArg;
    GameCardTaskStep task;
    u32 flag;
    u32 priorityMode;
    OSThread thread;
    OSThread *waiter;
    OSThreadQueue queue;
    u8 unk_D8[8];
    u8 pageBuffer[0x100];
    u8 stack[0x400];
};
extern CARDiCommon data_0213bd00;
extern u32 data_0213c2e0;
extern __attribute__((aligned(32))) CARDiCommandArg data_0213bb60;
extern u8 data_0213bba0[0x160];
extern CARDiCommon data_0213bd00;
extern void func_0207f770(u32 value, void *dst, u32 size);
extern void func_0207f888(const void *src, void *dst, u32 size);
extern void func_020804e0(OSThread *thread, void (*proc)(void *), void *arg, void *stack, u32 stackSize, u32 priority);
extern void func_02080374(OSThread *thread);
extern void func_020820a8(int tag, void (*callback)(int tag, u32 data, int err));
extern void func_02079ffc(u32 state);
extern void func_0207a314(void *arg);
extern void func_0207a368(int tag, u32 data, int err);
void func_0207a048(void) {
    CARDiCommon *common = &data_0213bd00;
    vu32 zero;
    u32 value;

    data_0213bd00.lockOwner  = (-3);
    data_0213bd00.lockCount  = 0;
    zero                     = 0;
    value                    = zero;
    data_0213bd00.lockTarget = 0;
    data_0213bd00.cmd        = &data_0213bb60;
    func_0207f770(value, &data_0213bb60, sizeof(CARDiCommandArg));
    func_02080fc4(&data_0213bb60, sizeof(CARDiCommandArg));

    func_0207f888(*((volatile u16 *) 0x027ffc40) == 2 ? (void *) 0x023fe940 : (void *) 0x027ffe00, data_0213bba0, 0x160);
    common->lockQueue.head = 0;
    common->queue.head     = 0;
    common->priorityMode   = 4;

    func_020804e0(&common->thread, func_0207a314, ((void *) 0), &data_0213c2e0, 0x400, common->priorityMode);
    func_02080374(&common->thread);
    func_020820a8(11, func_0207a368);
    if (*((volatile u16 *) 0x027ffc40) != 2) {
        func_02079ffc(1);
    }
}
