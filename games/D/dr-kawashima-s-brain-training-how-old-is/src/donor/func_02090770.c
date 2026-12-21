/* compiler: 1.2/sp3  */
/* func_02005804 from heroes-of-mana/src/auto/func_02005804.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef struct Pos {
    s32 a;
    s32 b;
} Pos;
typedef struct Inst {
    u8 type;
    u8 pad;
    u16 idx;
    u16 key;
    u8 pad2[10];
} Inst;
extern void func_02008e24(Pos *);
extern s32 func_02008c5c(void *, Inst *, Pos *);
extern s32 func_02090834(void *, u16, s32, s32);
s32 func_02090770(void *a, void *bank, u16 key, s32 c, s32 d) {
    Pos pos;
    Pos first;
    Inst inst;
    func_02008e24(&first);
    pos = first;
    if (bank == 0) {
        return 0;
    }
    if (func_02008c5c(bank, &inst, &pos)) {
        do {
            if (inst.type == 1 && key == inst.key) {
                if (!func_02090834(a, inst.idx, c, d)) {
                    return 0;
                }
            }
        } while (func_02008c5c(bank, &inst, &pos));
    }
    return 1;
}
