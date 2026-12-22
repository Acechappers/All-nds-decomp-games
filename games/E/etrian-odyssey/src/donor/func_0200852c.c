/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02063cf0 from children-of-mana/src/auto/func_02063cf0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 func_02006988(void);
extern u32 func_0200699c(u32 state);
extern void func_020069f8(u32 count);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_0200852c(u32 flags);
extern u32 func_020088a8(void);
extern u32 data_020e5750;
extern UnkSndCommand *data_020e575c;
extern UnkSndCommand *data_020e574c;
extern s32 data_020e5760;
extern s32 data_020e5768;
extern UnkSndCommand *data_020e5770[9];
UnkSndCommand *func_0200852c(u32 flags) {
    u32 enabled = func_02006988();
    UnkSndCommand *head;
    UnkSndCommand *tail;

    if (flags & 1) {
        while (data_020e5750 == func_020088a8()) {
            func_0200699c(enabled);
            func_020069f8(100);
            enabled = func_02006988();
        }
    } else if (data_020e5750 == func_020088a8()) {
        func_0200699c(enabled);
        return 0;
    }

    head = data_020e5770[data_020e5760];
    data_020e5760++;
    if (data_020e5760 > 8) {
        data_020e5760 = 0;
    }

    tail = head;
    while (tail->next != 0) {
        tail = tail->next;
    }

    if (data_020e575c != 0) {
        data_020e575c->next = head;
    } else {
        data_020e574c = head;
    }
    data_020e575c = tail;
    data_020e5768--;
    data_020e5750++;

    func_0200699c(enabled);
    return head;
}
