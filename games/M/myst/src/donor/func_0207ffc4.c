/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CreateThread from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nns/snd/calls/CreateThread.c (license:
 * MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef struct ThreadQueue {
    void *head;
    void *tail;
} ThreadQueue;
typedef struct StrmThreadState {
    u8 thread[0xc0];
    u8 stack[0x1000];
    ThreadQueue threadQ;
    u8 mutex[0x18];
    u8 commandList[0xc];
} StrmThreadState;
extern void func_02088118(void *thread, void (*entry)(StrmThreadState *), void *arg, void *stack, u32 stackSize, u32 priority);
extern void func_02080e34(StrmThreadState *thread);
extern void func_02080f2c(void *list, u32 linkOffset);
extern void func_02088868(void *mutex);
extern void func_020883dc(void *thread);
void func_0207ffc4(StrmThreadState *thread, u32 priority) {
    func_02088118(thread->thread, func_02080e34, thread, thread->stack + 0x1000, 0x1000, priority);
    func_02080f2c(thread->commandList, 0);
    func_02088868(thread->mutex);
    thread->threadQ.head = thread->threadQ.tail = ((void *) 0);
    func_020883dc(thread->thread);
}
