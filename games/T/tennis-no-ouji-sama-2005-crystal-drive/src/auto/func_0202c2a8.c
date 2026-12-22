/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* PM_Initialize from https://github.com/RonyxDumb/mkds src/arm9/021500a0_PM_Initialize.c (license: none), reused by
 * tools/donor_match.py */
extern unsigned short data_0204aca0;
extern int data_0204acb8[2];
extern short data_0204acdc;
extern char data_0204acc8;
extern int data_0204acb0;
extern void func_0202c1bc(void);
extern void func_02027d68(void);
extern int func_02027f4c(int bit, int word);
extern void func_02027f74(int a, void *b);
extern void func_02025c1c(char *p);
#pragma opt_strength_reduction off
void func_0202c2a8(void) {
    int i;
    if (data_0204aca0 != 0) {
        return;
    }
    data_0204aca0    = 1;
    data_0204acb8[0] = 0;
    data_0204acb8[1] = 0;
    func_02027d68();
    while (func_02027f4c(8, 1) == 0)
        ;
    func_02027f74(8, (void *) func_0202c1bc);
    for (i = 0; i < 4; i++) {
        *(short *) ((char *) &data_0204acdc + (i << 3)) = 0;
    }
    func_02025c1c(&data_0204acc8);
    data_0204acb0 = *(int *) 0x27ffc3c;
}
