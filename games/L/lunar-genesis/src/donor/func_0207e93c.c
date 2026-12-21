/* compiler: 1.2/sp2p3  */
/* func_02058838 from children-of-mana/src/auto/func_02058838.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
extern s32 func_0207d770();
extern s32 data_0213c5cc;
extern s32 data_0213c5d0;
void func_0207e93c(void) {
    s32 temp_r0;

    temp_r0       = func_0207d770();
    data_0213c5d0 = temp_r0;
    switch (temp_r0) {
        case 0x0:
            return;
        case 0x40:
            data_0213c5cc = 0x06894000;
            return;
        case 0x20:
            data_0213c5cc = 0x06890000;
            return;
    }
}
