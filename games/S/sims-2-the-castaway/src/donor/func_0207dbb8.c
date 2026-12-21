/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02063cf0 from children-of-mana/src/auto/func_02063cf0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 func_0207c148(void);
extern u32 func_0207c15c(u32 state);
extern void func_0207c1b8(u32 count);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_0207dbb8(u32 flags);
extern u32 func_0207df34(void);
extern u32 data_020c5b30;
extern UnkSndCommand *data_020c5b3c;
extern UnkSndCommand *data_020c5b2c;
extern s32 data_020c5b40;
extern s32 data_020c5b48;
extern UnkSndCommand *data_020c5b50[9];
UnkSndCommand *func_0207dbb8(u32 flags) {
    u32 enabled = func_0207c148();
    UnkSndCommand *head;
    UnkSndCommand *tail;

    if (flags & 1) {
        while (data_020c5b30 == func_0207df34()) {
            func_0207c15c(enabled);
            func_0207c1b8(100);
            enabled = func_0207c148();
        }
    } else if (data_020c5b30 == func_0207df34()) {
        func_0207c15c(enabled);
        return 0;
    }

    head = data_020c5b50[data_020c5b40];
    data_020c5b40++;
    if (data_020c5b40 > 8) {
        data_020c5b40 = 0;
    }

    tail = head;
    while (tail->next != 0) {
        tail = tail->next;
    }

    if (data_020c5b3c != 0) {
        data_020c5b3c->next = head;
    } else {
        data_020c5b2c = head;
    }
    data_020c5b3c = tail;
    data_020c5b48--;
    data_020c5b30++;

    func_0207c15c(enabled);
    return head;
}
