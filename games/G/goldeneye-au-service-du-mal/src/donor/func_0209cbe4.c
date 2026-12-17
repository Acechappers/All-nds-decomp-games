/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020564b4 from zoo-keeper/src/donor/func_020564b4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern unsigned char data_020e1818[];
extern void func_0209cbc0(void);
void func_0209cbe4(void) {
    *(int *) &data_020e1818[0] = 0;
    *(int *) &data_020e1818[4] = 0;
    data_020e1818[0xc]         = 1;
    func_0209cbc0();
}
