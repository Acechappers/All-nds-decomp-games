/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02063cf0 from children-of-mana/src/auto/func_02063cf0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 func_02081c04(void);
extern u32 func_02081c18(u32 state);
extern void func_02081c74(u32 count);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *func_02084fc4(u32 flags);
extern u32 func_02085370(void);
extern u32 data_0213d4bc;
extern UnkSndCommand *data_0213d4c8;
extern UnkSndCommand *data_0213d4b8;
extern s32 data_0213d4cc;
extern s32 data_0213d4d4;
extern UnkSndCommand *data_0213d4dc[9];
UnkSndCommand *func_02084fc4(u32 flags) {
    u32 enabled = func_02081c04();
    UnkSndCommand *head;
    UnkSndCommand *tail;

    if (flags & 1) {
        while (data_0213d4bc == func_02085370()) {
            func_02081c18(enabled);
            func_02081c74(100);
            enabled = func_02081c04();
        }
    } else if (data_0213d4bc == func_02085370()) {
        func_02081c18(enabled);
        return 0;
    }

    head = data_0213d4dc[data_0213d4cc];
    data_0213d4cc++;
    if (data_0213d4cc > 8) {
        data_0213d4cc = 0;
    }

    tail = head;
    while (tail->next != 0) {
        tail = tail->next;
    }

    if (data_0213d4c8 != 0) {
        data_0213d4c8->next = head;
    } else {
        data_0213d4b8 = head;
    }
    data_0213d4c8 = tail;
    data_0213d4d4--;
    data_0213d4bc++;

    func_02081c18(enabled);
    return head;
}
