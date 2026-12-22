/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* RingQueue_IsEmptyImpl from https://github.com/Project-Holon/aletheia src/game/ov217/queue.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned int u32;
struct RingQueue {
    u32 *buffer;
    int capacity;
    int readIndex;
    int writeIndex;
};
extern int func_020733f0(struct RingQueue *queue);
int func_020733f0(struct RingQueue *queue) {
    return queue->readIndex == queue->writeIndex;
}
