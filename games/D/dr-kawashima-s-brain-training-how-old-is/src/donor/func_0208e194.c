/* compiler: 2.0/sp1p5  */
/* RemoveMBlock from blue-dragon-awakened-shadow/src/auto/RemoveMBlock.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
void *func_0208e194(void *arg0, void *arg1) {
    void *temp_r1;
    void *temp_r2;

    temp_r2 = (*(void **) ((s8 *) (arg1) + (8)));
    temp_r1 = (*(void **) ((s8 *) (arg1) + (0xC)));
    if (temp_r2 != ((void *) 0)) {
        (*(void **) ((s8 *) (temp_r2) + (0xC))) = temp_r1;
    } else {
        (*(void **) ((s8 *) (arg0) + (0))) = temp_r1;
    }
    if (temp_r1 != ((void *) 0)) {
        (*(void **) ((s8 *) (temp_r1) + (8))) = temp_r2;
    } else {
        (*(void **) ((s8 *) (arg0) + (4))) = temp_r2;
    }
    return temp_r2;
}
