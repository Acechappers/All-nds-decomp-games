/* compiler: 2.0/sp1p5  */
/* func_0205b91c from children-of-mana/src/auto/func_0205b91c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
void func_020aa4c8(void *arg0, void *arg1) {
    void *temp_r1;
    void *temp_r2;

    temp_r2 = (*(void **) ((s8 *) (arg1) + (0x10)));
    temp_r1 = (*(void **) ((s8 *) (arg1) + (0xC)));
    if (temp_r2 == ((void *) 0)) {
        (*(void **) ((s8 *) (arg0) + (0x80))) = temp_r1;
    } else {
        (*(void **) ((s8 *) (temp_r2) + (0xC))) = temp_r1;
    }
    if (temp_r1 == ((void *) 0)) {
        (*(void **) ((s8 *) (arg0) + (0x7C))) = temp_r2;
        return;
    }
    (*(void **) ((s8 *) (temp_r1) + (0x10))) = temp_r2;
}
