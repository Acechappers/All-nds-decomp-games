/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205d9a0 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/card/card_backup.c (license: none), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef int s32;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef s32 BOOL;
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
typedef void (*OSThreadDestructor)(void *);
typedef struct OSThreadLinkedList {
    OSThread *prev;
    OSThread *next;
} OSThreadLinkedList;
typedef struct OSMutexQueue {
    OSMutex *head;
    OSMutex *tail;
} OSMutexQueue;
typedef struct OSThreadQueue {
    OSThread *head;
    OSThread *tail;
} OSThreadQueue;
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
extern void func_0207a824(OSThreadQueue *queue);
extern void func_0207a7f0(void *param1);
extern u32 func_0207c148(void);
extern u32 func_0207c15c(u32 irq_flag);
extern void func_0207b398(void *addr, u32 count);
extern void func_0207b3d0(const void *addr, u32 count);
extern void func_0207b3f4(void);
extern void func_02079bd8(register const void *src, register void *dest, register u32 count);
typedef struct UnkCardCmd {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
    u32 unk_0c;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1c;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3c;
    u32 unk_40;
    u32 unk_44;
    u8 unk_48;
    u8 unk_49[3];
    u32 unk_4c;
    u8 unk_50[0x10];
} UnkCardCmd;
typedef void (*UnkCardTask)(struct UnkCardCommon *common);
typedef void (*UnkCardCallback)(void *arg);
typedef struct UnkCardCommon {
    UnkCardCmd *unk_000;
    u32 unk_004;
    vs32 unk_008;
    vs32 unk_00c;
    OSThreadQueue unk_010;
    u32 unk_018;
    u32 unk_01c;
    u32 unk_020;
    u32 unk_024;
    u32 unk_028;
    u32 unk_02c;
    u32 unk_030;
    u32 unk_034;
    UnkCardCallback unk_038;
    void *unk_03c;
    UnkCardTask unk_040;
    OSThread unk_044;
    OSThread *unk_104;
    u32 unk_108;
    OSThreadQueue unk_10c;
    vu32 unk_114;
    u32 unk_118[2];
    u8 unk_120[0x100];
} UnkCardCommon;
extern void func_02000b60(const char *marker);
static inline void CARDi_EndTask(UnkCardCommon *p) {
    const UnkCardCallback callback = p->unk_038;
    void *const arg                = p->unk_03c;
    {
        u32 prevIRQState = func_0207c148();
        p->unk_114 &= ~0x4C;
        func_0207a824(&p->unk_10c);
        if (p->unk_114 & 0x10) {
            func_0207a7f0(&p->unk_044);
        }
        func_0207c15c(prevIRQState);
    }
    if (callback != 0) {
        callback(arg);
    }
}
extern void func_020747bc(UnkCardCommon *common);
extern u32 func_020746a0(void);
extern BOOL func_02075174(UnkCardCommon *common, u32 req, s32 retry);
void func_020747bc(UnkCardCommon *p) {
    const u32 req   = p->unk_02c;
    const u32 mode  = p->unk_034;
    const u32 retry = p->unk_030;
    u32 page        = 0x100;

    func_02000b60(((const char *) 0x02000B88));
    if (req == 11) {
        page = func_020746a0();
    }

    {
        for (;;) {
            const u32 len      = (page < p->unk_024) ? page : p->unk_024;
            p->unk_000->unk_14 = len;

            if (p->unk_114 & 0x40) {
                p->unk_114 &= ~0x40;
                p->unk_000->unk_00 = 7;
                break;
            }

            switch (mode) {
                case 0:
                    func_0207b398(p->unk_120, len);
                    p->unk_000->unk_0c = p->unk_01c;
                    p->unk_000->unk_10 = (u32) p->unk_120;
                    break;
                case 1:
                case 2:
                    func_02079bd8((void *) p->unk_01c, p->unk_120, len);
                    func_0207b3d0(p->unk_120, len);
                    func_0207b3f4();
                    p->unk_000->unk_0c = (u32) p->unk_120;
                    p->unk_000->unk_10 = p->unk_020;
                    break;
                case 3:
                    p->unk_000->unk_0c = p->unk_01c;
                    p->unk_000->unk_10 = p->unk_020;
                    break;
            }

            if (!func_02075174(p, req, retry)) {
                break;
            }
            if (mode == 2) {
                if (!func_02075174(p, 9, 1)) {
                    break;
                }
            } else if (mode == 0) {
                func_02079bd8(p->unk_120, (void *) p->unk_020, len);
            }
            p->unk_01c += len;
            p->unk_020 += len;
            p->unk_024 -= len;
            if (p->unk_024 == 0) {
                break;
            }
        }
    }
    CARDi_EndTask(p);
}
u32 func_020746a0(void);
