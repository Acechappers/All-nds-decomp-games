/* compiler: 1.2/sp3  */
/* func_02090770 from dr-kawashima-s-brain-training-how-old-is/src/donor/func_02090770.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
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
extern void func_020098bc(Pos *);
extern s32 func_020096e4(void *, Inst *, Pos *);
extern s32 func_02022e34(void *, u16, s32, s32);
s32 func_02022d70(void *a, void *bank, u16 key, s32 c, s32 d) {
    Pos pos;
    Pos first;
    Inst inst;
    func_020098bc(&first);
    pos = first;
    if (bank == 0) {
        return 0;
    }
    if (func_020096e4(bank, &inst, &pos)) {
        do {
            if (inst.type == 1 && key == inst.key) {
                if (!func_02022e34(a, inst.idx, c, d)) {
                    return 0;
                }
            }
        } while (func_020096e4(bank, &inst, &pos));
    }
    return 1;
}
