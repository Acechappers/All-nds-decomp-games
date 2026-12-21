/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02063cf0 from children-of-mana/src/auto/func_02063cf0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 func_020aae24(void);
extern u32 func_020aae38(u32 state);
extern void func_020aae94(u32 count);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_020ac6a0(u32 flags);
extern u32 func_020aca4c(void);
extern u32 data_020db104;
extern UnkSndCommand *data_020db110;
extern UnkSndCommand *data_020db100;
extern s32 data_020db114;
extern s32 data_020db11c;
extern UnkSndCommand *data_020db124[9];
UnkSndCommand *func_020ac6a0(u32 flags) {
    u32 enabled = func_020aae24();
    UnkSndCommand *head;
    UnkSndCommand *tail;

    if (flags & 1) {
        while (data_020db104 == func_020aca4c()) {
            func_020aae38(enabled);
            func_020aae94(100);
            enabled = func_020aae24();
        }
    } else if (data_020db104 == func_020aca4c()) {
        func_020aae38(enabled);
        return 0;
    }

    head = data_020db124[data_020db114];
    data_020db114++;
    if (data_020db114 > 8) {
        data_020db114 = 0;
    }

    tail = head;
    while (tail->next != 0) {
        tail = tail->next;
    }

    if (data_020db110 != 0) {
        data_020db110->next = head;
    } else {
        data_020db100 = head;
    }
    data_020db110 = tail;
    data_020db11c--;
    data_020db104++;

    func_020aae38(enabled);
    return head;
}
