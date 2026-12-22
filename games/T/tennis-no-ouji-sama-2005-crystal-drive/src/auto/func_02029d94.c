/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205d96c from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0205/func_0205d96c.c (license: MIT), reused
 * by tools/donor_match.py */
extern void *data_0204ac00;
extern int data_0204abfc;
extern int data_0204ac04[2];
extern int data_0204ac0c[2];
extern int data_0204ac14;
extern int data_020423e4;
extern int func_02029ebc;
extern int func_02029f54;
extern int func_02029f4c;
extern int func_02024b04(void);
extern void func_0202d564(void);
extern void func_02029134(void *o);
extern int func_02029080(void *thiz, void *a, void *b);
extern void func_02028ce0(int *p, int a, int b);
extern int func_02028f68(int *self, int a1, int a2, int a3, int a4, int a5, int a6, int a7);
#pragma opt_propagation off
void func_02029d94(void *arg) {
    int *a;
    int *b;

    data_0204ac00    = arg;
    data_0204abfc    = func_02024b04();
    data_0204ac04[0] = 0;
    data_0204ac04[1] = 0;
    data_0204ac0c[0] = 0;
    data_0204ac0c[1] = 0;
    func_0202d564();

    a = ((int *) 0x27ffe40);
    b = ((int *) 0x27ffe48);
    func_02029134(&data_0204ac14);
    func_02029080(&data_0204ac14, &data_020423e4, (void *) 3);
    if (a[0] == -1) {
        return;
    }
    if (a[0] == 0) {
        return;
    }
    if (b[0] == -1) {
        return;
    }
    if (b[0] == 0) {
        return;
    }
    func_02028ce0(&data_0204ac14, (int) &func_02029ebc, 0x602);
    func_02028f68(&data_0204ac14, 0, b[0], b[1], a[0], a[1], (int) &func_02029f54, (int) &func_02029f4c);
}
