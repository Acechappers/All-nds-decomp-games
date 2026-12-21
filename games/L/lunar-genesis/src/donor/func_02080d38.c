/* compiler: 2.0/sp1p5  */
/* func_0200a690 from goldeneye-au-service-du-mal/src/auto/func_0200a690.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
void func_02080d38(void *arg0, void *arg1) {
    void *temp_r3;

    temp_r3 = (*(void **) ((s8 *) (arg0) + (0x80)));
    if (temp_r3 == ((void *) 0)) {
        (*(void **) ((s8 *) (arg0) + (0x7C))) = arg1;
    } else {
        (*(void **) ((s8 *) ((*(void **) ((s8 *) (arg0) + (0x7C)))) + (0x10))) = arg1;
    }
    (*(void **) ((s8 *) (arg1) + (0xC)))  = temp_r3;
    (*(s32 *) ((s8 *) (arg1) + (0x10)))   = 0;
    (*(void **) ((s8 *) (arg0) + (0x80))) = arg1;
}
