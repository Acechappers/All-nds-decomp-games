/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205e334 from children-of-mana/src/auto/func_0205e334.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern unsigned short data_020c1580;
extern int data_020c1598[2];
extern short data_020c15bc;
extern char data_020c15a8;
extern int data_020c1590;
extern void func_02011260(void);
extern void func_0200d2b8(void);
extern int func_0200d49c(int bit, int word);
extern void func_0200d4c4(int a, void *b);
extern void func_0200a880(char *p);
#pragma opt_strength_reduction off
void func_0201134c(void) {
    int i;
    if (data_020c1580 != 0) {
        return;
    }
    data_020c1580    = 1;
    data_020c1598[0] = 0;
    data_020c1598[1] = 0;
    func_0200d2b8();
    while (func_0200d49c(8, 1) == 0)
        ;
    func_0200d4c4(8, (void *) func_02011260);
    for (i = 0; i < 4; i++) {
        *(short *) ((char *) &data_020c15bc + (i << 3)) = 0;
    }
    func_0200a880(&data_020c15a8);
    data_020c1590 = *(int *) 0x27ffc3c;
}
