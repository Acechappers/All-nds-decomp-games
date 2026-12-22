/* compiler: 2.0/sp1p5  */
/* func_020bddac from sims-2-the/src/auto/func_020bddac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef struct Func020BDDACObj {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} Func020BDDACObj;
s32 func_0201fbc4(void *arg0) {
    Func020BDDACObj *obj = (Func020BDDACObj *) arg0;

    return obj->unk_0C - obj->unk_04;
}
