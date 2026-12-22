/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02054c54 from children-of-mana/src/auto/func_02054c54.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef void (*UnkOverlayCtor)(void);
typedef struct UnkOverlayInfo {
    u32 id;
    u8 *addr;
    u32 ramSize;
    u32 bssSize;
    UnkOverlayCtor *ctorStart;
    UnkOverlayCtor *ctorEnd;
    u32 fileId;
    u32 compressedSize : 24;
    u32 flags : 8;
    u32 target;
    u32 filePos;
    u32 fileLen;
} UnkOverlayInfo;
typedef struct UnkDestructorChain {
    struct UnkDestructorChain *next;
    void (*dtor)(void *object);
    void *object;
} UnkDestructorChain;
extern UnkDestructorChain *data_02038800;
extern u32 func_02007c50(void);
extern u32 func_02007c64(u32 irq);
void func_0200bc44(UnkOverlayInfo *info) {
    while (1) {
        UnkDestructorChain *head = 0;
        UnkDestructorChain *tail = 0;
        u32 start                = (u32) info->addr;
        u32 end                  = start + (info->ramSize + info->bssSize);
        u32 irq;
        UnkDestructorChain *prev;
        UnkDestructorChain *base;
        UnkDestructorChain *cur;

        irq  = func_02007c50();
        prev = 0;
        base = data_02038800;
        cur  = base;

        while (cur != 0) {
            UnkDestructorChain *next = cur->next;
            u32 dtor                 = (u32) cur->dtor;
            u32 object               = (u32) cur->object;

            if ((object == 0 && dtor >= start && dtor < end) || (object >= start && object < end)) {
                if (tail != 0) {
                    tail->next = cur;
                } else {
                    head = cur;
                }
                if (base == cur) {
                    base = data_02038800 = next;
                }
                tail      = cur;
                cur->next = 0;
                if (prev != 0) {
                    prev->next = next;
                }
            } else {
                prev = cur;
            }
            cur = next;
        }

        func_02007c64(irq);

        if (head == 0) {
            return;
        }

        do {
            UnkDestructorChain *next = head->next;
            if (head->dtor != 0) {
                head->dtor(head->object);
            }
            head = next;
        } while (head != 0);
    }
}
