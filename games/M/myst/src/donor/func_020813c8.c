/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CARD_Init from https://github.com/Project-Holon/aletheia src/game/arm9/card_api.c (license: none (MIT = tooling only)),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed int s32;
typedef int BOOL;
typedef u32 uptr;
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
typedef enum CARDBackupType {
    CARD_BACKUP_TYPE_NOT_USE = 0
} CARDBackupType;
typedef struct CARDBackupTypeInfo {
    u32 total_size;
    u32 sect_size;
    u32 subsect_size;
    u32 page_size;
    u32 addr_width;
    u32 program_page;
    u32 write_page;
    u32 write_page_total;
    u32 erase_chip;
    u32 erase_chip_total;
    u32 erase_sector;
    u32 erase_sector_total;
    u32 erase_subsector;
    u32 erase_subsector_total;
    u32 erase_page;
    u8 initial_status;
    u8 padding1[3];
    u32 caps;
    u8 padding2[4];
} CARDBackupTypeInfo;
typedef enum CARDTarget {
    CARD_TARGET_NONE,
    CARD_TARGET_ROM,
    CARD_TARGET_BACKUP
} CARDTarget;
typedef struct CARDiCommandArg {
    int result;
    CARDBackupType type;
    u32 id;
    uptr src;
    uptr dst;
    u32 len;
    CARDBackupTypeInfo spec;
} CARDiCommandArg;
typedef struct CARDDmaInterface {
    void (*Recv)(u32 channel, const void *src, void *dst, u32 len);
    void (*Stop)(u32 channel);
} CARDDmaInterface;
typedef struct CARDiCommon {
    CARDiCommandArg *cmd;
    volatile u32 flag;
    u32 priority;
    u32 flush_threshold_ic;
    u32 flush_threshold_dc;
    s32 lock_owner;
    int lock_ref;
    OSThreadQueue lock_queue[1];
    CARDTarget lock_target;
    struct {
        OSThread context[1];
        u8 stack[0x400];
    } thread;
    void (*task_func)(struct CARDiCommon *);
    void (*callback)(void *);
    void *callback_arg;
    OSThreadQueue busy_q[1];
    uptr src;
    uptr dst;
    u32 len;
    u32 dma;
    const CARDDmaInterface *DmaCall;
    int req_type;
    int req_retry;
    int req_mode;
    OSThread *current_thread_9;
} CARDiCommon;
extern void func_0208172c(void);
extern void func_02081754(void);
typedef struct CARDiRomState {
    u32 rom_base;
} CARDiRomState;
extern u16 func_02089f88(void);
extern void func_020872fc(const void *srcp, void *dstp, u32 size);
extern void func_02088118(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio);
extern void func_020883dc(OSThread *thread);
extern void func_02082980(void);
extern void func_020814e8(BOOL enable);
extern void func_02082a04(void);
extern void func_0208187c(void *arg);
extern void func_020813c8(void);
extern CARDiCommon data_0217f1c0;
extern CARDiRomState data_0217f800;
static inline void OS_InitThreadQueue(OSThreadQueue *queue) {
    queue->head = queue->tail = 0;
}
void func_020813c8(void) {
    CARDiCommon *p = &data_0217f1c0;

    if (p->flag) {
        return;
    }
    p->flag = 1;
    if (func_02089f88() == 1) {
        func_020872fc((const void *) 0x02FFFE00, (void *) 0x02FFFA80, 0x160);
    }
    p->src                 = 0;
    p->dst                 = 0;
    p->len                 = 0;
    p->dma                 = (u32) -1;
    p->DmaCall             = 0;
    p->flush_threshold_ic  = 0x400;
    p->flush_threshold_dc  = 0x2400;
    data_0217f800.rom_base = 0;
    p->priority            = 4;
    func_0208172c();
    p->callback     = 0;
    p->callback_arg = 0;
    OS_InitThreadQueue(p->busy_q);
    func_02088118(p->thread.context, func_0208187c, 0, p->thread.stack + sizeof(p->thread.stack), sizeof(p->thread.stack),
                  p->priority);
    func_020883dc(p->thread.context);
    func_02081754();
    func_02082980();
    if (func_02089f88() == 1) {
        func_020814e8(1);
    }
    func_02082a04();
}
void func_020814e8(BOOL enable);
