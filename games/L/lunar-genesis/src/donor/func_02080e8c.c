/* compiler: 1.2/sp2p3  */
/* func_0205ba98 from children-of-mana/src/auto/func_0205ba98.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0208041c(void *);
extern M2C_UNK func_02080d38(void *, void *);
extern s32 func_02081c04();
extern M2C_UNK func_02081c18(s32);
extern M2C_UNK data_0213c658;
void func_02080e8c(void *arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r7;

    temp_r4 = func_02081c04();
    temp_r7 = (*(void **) ((s8 *) (&data_0213c658) + (8)));
loop_1:
    temp_r0 = (*(void **) ((s8 *) (arg0) + (4)));
    if (temp_r0 == ((void *) 0)) {
        (*(void **) ((s8 *) (arg0) + (4))) = temp_r7;
        (*(s32 *) ((s8 *) (arg0) + (8)))   = (s32) ((*(s32 *) ((s8 *) (arg0) + (8))) + 1);
        func_02080d38(temp_r7, arg0);
    } else if (temp_r0 == temp_r7) {
        (*(s32 *) ((s8 *) (arg0) + (8))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (8))) + 1);
    } else {
        (*(void **) ((s8 *) (temp_r7) + (0x78))) = arg0;
        func_0208041c(arg0);
        (*(void **) ((s8 *) (temp_r7) + (0x78))) = ((void *) 0);
        goto loop_1;
    }
    func_02081c18(temp_r4);
}
