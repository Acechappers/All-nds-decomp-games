/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02039574 from https://github.com/aricloverEXTRA/PartnersInTimeDECOMP src/nitro/os/os_thread_core.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u16 OsThreadQueue;
typedef struct OsMutex OsMutex;
typedef struct OsContext {
    u32 cpsr;
    u32 registers[13];
    u32 sp;
    u32 lr;
    u32 pc;
    u32 supervisor_sp;
    u32 coprocessor[7];
} OsContext;
typedef struct OsThread {
    OsContext context;
    u32 state;
    struct OsThread *next;
    u32 id;
    u32 priority;
    u32 unknown74;
    OsMutex *waiting_mutex;
    OsMutex *mutex_head;
    OsMutex *mutex_tail;
    u32 *stack_bottom;
    u32 *stack_top;
    u32 stack_offset;
    OsThreadQueue join_waiters;
    u16 padding92;
} OsThread;
struct OsMutex {
    OsThreadQueue queue;
    u16 padding02;
    OsThread *owner;
    s32 count;
    OsMutex *previous;
    OsMutex *next;
};
extern u32 func_02006e9c(void);
extern void func_02005598(OsThreadQueue *queue);
extern OsThread **data_020d6224;
extern OsThread *data_020d6244[];
extern void func_02006f18(void);
extern void func_02005fc8(OsThread *thread);
extern void func_02005988(OsThread *thread);
extern void func_020056b8(void);
extern void func_02005474(void);
void func_020056b8(void) {
    OsThread *thread;
    func_02006e9c();
    thread = *data_020d6224;
    func_02005fc8(thread);
    func_02005988(thread);
    data_020d6244[thread->id] = 0;
    thread->state             = 2;
    func_02005598(&thread->join_waiters);
    func_02005474();
    func_02006f18();
}
void func_02005598(OsThreadQueue *queue);
void func_02005474(void);
