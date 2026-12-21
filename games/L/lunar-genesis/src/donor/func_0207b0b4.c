/* compiler: 1.2/sp2p3  */
/* func_02104708 from sims-2-the/src/auto/func_02104708.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0208041c(M2C_UNK);
extern M2C_UNK func_02080fc4(s32 *, M2C_UNK);
extern M2C_UNK func_02081004();
extern s32 func_02081c04();
extern M2C_UNK func_02081c18(s32);
extern M2C_UNK func_02081c74(M2C_UNK);
extern s32 func_02081fcc(M2C_UNK, s32 *, M2C_UNK);
extern s32 func_02082080(M2C_UNK, M2C_UNK);
typedef struct Func02104708Obj {
    s32 *unk_00;
    s32 *unk_04;
    u8 unk_08[0x2C];

    volatile s32 unk_34;
} Func02104708Obj;
s32 func_0207b0b4(Func02104708Obj *obj, s32 *buf, s32 tries) {
    s32 *first;
    s32 result;
    s32 state;
    s32 n;

    n = tries;
    if (!(obj->unk_34 & 2)) {
        obj->unk_34 = obj->unk_34 | 2;
        if (func_02082080(0xB, 1) == 0) {
            do {
                func_02081c74(0x64);
            } while (func_02082080(0xB, 1) == 0);
        }
        func_0207b0b4(obj, ((void *) 0), 1);
    }
    func_02080fc4(obj->unk_00, 0x40);
    func_02081004();
retry:
    obj->unk_04 = buf;
    obj->unk_34 = obj->unk_34 | 0x20;
    while (func_02081fcc(0xB, buf, 1) < 0) {
    }
    if (buf == ((void *) 0)) {
        first = obj->unk_00;
        while (func_02081fcc(0xB, first, 1) < 0) {
        }
    }
    state = func_02081c04();
    if (obj->unk_34 & 0x20) {
        do {
            func_0208041c(0);
        } while (obj->unk_34 & 0x20);
    }
    func_02081c18(state);
    result = *obj->unk_00;
    if (result == 4) {
        n -= 1;
        if (n > 0) {
            goto retry;
        }
    }
    if (result == 0) {
        return 1;
    }
    return 0;
}
