/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205b82c from children-of-mana/src/auto/func_0205b82c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef u16 OsThreadQueue;
extern u32 func_02081c04(void);
extern u32 func_02081c18(u32 state);
extern void func_020803a8(OsThreadQueue *queue);
extern void func_0208041c(OsThreadQueue *queue);
typedef struct OsMessageQueue {
    OsThreadQueue send_waiters;
    OsThreadQueue receive_waiters;
    void **messages;
    int capacity;
    int first;
    int count;
} OsMessageQueue;
extern int func_02080c24(OsMessageQueue *queue, void *message, int flags);
int func_02080c24(OsMessageQueue *queue, void *message, int flags) {
    u32 state = func_02081c04();
    while (queue->capacity <= queue->count) {
        if (!(flags & 1)) {
            func_02081c18(state);
            return 0;
        }
        func_0208041c(&queue->send_waiters);
    }
    queue->messages[(queue->first + queue->count) % queue->capacity] = message;
    queue->count++;
    func_020803a8(&queue->receive_waiters);
    func_02081c18(state);
    return 1;
}
