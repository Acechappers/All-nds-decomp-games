/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205e334 from children-of-mana/src/auto/func_0205e334.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern unsigned short data_020dcd80;
extern int data_020dcd98[2];
extern short data_020dcdbc;
extern char data_020dcda8;
extern int data_020dcd90;
extern void func_020b05c8(void);
extern void func_020acf74(void);
extern int func_020ad158(int bit, int word);
extern void func_020ad180(int a, void *b);
extern void func_020aa65c(char *p);
#pragma opt_strength_reduction off
void func_020b06b4(void) {
    int i;
    if (data_020dcd80 != 0) {
        return;
    }
    data_020dcd80    = 1;
    data_020dcd98[0] = 0;
    data_020dcd98[1] = 0;
    func_020acf74();
    while (func_020ad158(8, 1) == 0)
        ;
    func_020ad180(8, (void *) func_020b05c8);
    for (i = 0; i < 4; i++) {
        *(short *) ((char *) &data_020dcdbc + (i << 3)) = 0;
    }
    func_020aa65c(&data_020dcda8);
    data_020dcd90 = *(int *) 0x27ffc3c;
}
