/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205e334 from children-of-mana/src/auto/func_0205e334.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern unsigned short data_0213bae4;
extern int data_0213bafc[2];
extern short data_0213bb20;
extern char data_0213bb0c;
extern int data_0213baf4;
extern void func_02079c9c(void);
extern void func_02081e9c(void);
extern int func_02082080(int bit, int word);
extern void func_020820a8(int a, void *b);
extern void func_02080f18(char *p);
#pragma opt_strength_reduction off
void func_02079d88(void) {
    int i;
    if (data_0213bae4 != 0) {
        return;
    }
    data_0213bae4    = 1;
    data_0213bafc[0] = 0;
    data_0213bafc[1] = 0;
    func_02081e9c();
    while (func_02082080(8, 1) == 0)
        ;
    func_020820a8(8, (void *) func_02079c9c);
    for (i = 0; i < 4; i++) {
        *(short *) ((char *) &data_0213bb20 + (i << 3)) = 0;
    }
    func_02080f18(&data_0213bb0c);
    data_0213baf4 = *(int *) 0x27ffc3c;
}
