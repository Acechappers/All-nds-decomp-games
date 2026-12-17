/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CARDi_RequestStreamCommandCore from https://github.com/Project-Holon/aletheia src/game/arm9/card_backup.c (license: none
 * (MIT = tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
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
extern void func_02088a8c(void *startAddr, u32 nBytes);
extern void func_02088ac4(void *startAddr, unsigned long nBytes);
extern void func_02088ae8(void);
extern BOOL func_02081a74(CARDiCommon *p, int req_type, int retry_count);
extern void func_02000f64(void *symbol);
extern void func_020872fc(const void *srcp, void *dstp, u32 size);
extern void func_02081bd4(CARDiCommon *p);
extern u32 func_02082238(void);
extern CARDiCommon data_0217f1c0;
extern const char _SDK_NintendoBackup[22];
BOOL func_02081a74(CARDiCommon *p, int req_type, int retry_count);
extern u8 data_0217f700[256] __attribute__((aligned(32)));
void func_02081bd4(CARDiCommon *p) {
    int req_type    = p->req_type;
    int req_mode    = p->req_mode;
    int retry_count = p->req_retry;
    u32 size        = sizeof(data_0217f700);

    func_02000f64((void *) _SDK_NintendoBackup);
    if (req_type == 11) {
        size = func_02082238();
    } else if (req_type == 15) {
        size = data_0217f1c0.cmd->spec.subsect_size;
    }

    do {
        const u32 len = (size < p->len) ? size : p->len;

        p->cmd->len = len;
        if ((p->flag & 0x40) != 0) {
            p->flag &= ~0x40;
            p->cmd->result = 7;
            break;
        }
        switch (req_mode) {
            case 0:
                func_02088a8c(data_0217f700, len);
                p->cmd->src = p->src;
                p->cmd->dst = (uptr) data_0217f700;
                break;
            case 1:
            case 2:
                func_020872fc((const void *) p->src, data_0217f700, len);
                func_02088ac4(data_0217f700, len);
                func_02088ae8();
                p->cmd->src = (uptr) data_0217f700;
                p->cmd->dst = p->dst;
                break;
            case 3:
                p->cmd->src = p->src;
                p->cmd->dst = p->dst;
                break;
        }
        if (!func_02081a74(p, req_type, retry_count)) {
            break;
        }
        if (req_mode == 2) {
            if (!func_02081a74(p, 9, 1)) {
                break;
            }
        } else if (req_mode == 0) {
            func_020872fc(data_0217f700, (void *) p->dst, len);
        }
        p->src += len;
        p->dst += len;
        p->len -= len;
    } while (p->len > 0);
}
u32 func_02082238(void);
