/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02063cf0 from children-of-mana/src/auto/func_02063cf0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 func_02007c50(void);
extern u32 func_02007c64(u32 state);
extern void func_02007cc0(u32 count);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_020091d0(u32 flags);
extern u32 func_0200957c(void);
extern u32 data_020356e0;
extern UnkSndCommand *data_020356ec;
extern UnkSndCommand *data_020356dc;
extern s32 data_020356f0;
extern s32 data_020356f8;
extern UnkSndCommand *data_02035700[9];
UnkSndCommand *func_020091d0(u32 flags) {
    u32 enabled = func_02007c50();
    UnkSndCommand *head;
    UnkSndCommand *tail;

    if (flags & 1) {
        while (data_020356e0 == func_0200957c()) {
            func_02007c64(enabled);
            func_02007cc0(100);
            enabled = func_02007c50();
        }
    } else if (data_020356e0 == func_0200957c()) {
        func_02007c64(enabled);
        return 0;
    }

    head = data_02035700[data_020356f0];
    data_020356f0++;
    if (data_020356f0 > 8) {
        data_020356f0 = 0;
    }

    tail = head;
    while (tail->next != 0) {
        tail = tail->next;
    }

    if (data_020356ec != 0) {
        data_020356ec->next = head;
    } else {
        data_020356dc = head;
    }
    data_020356ec = tail;
    data_020356f8--;
    data_020356e0++;

    func_02007c64(enabled);
    return head;
}
