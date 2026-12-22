/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205c28c from need-for-speed-underground-2/src/donor/func_0205c28c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern volatile int data_02049038;
extern volatile int data_02049048;
extern int data_0204904c;
extern int data_02049300;
extern volatile int data_02049054[];
extern int data_02049050;
extern int data_0204903c;
extern void func_02025c94(unsigned int a, unsigned int b);
extern int func_02027e98(unsigned int a, unsigned int c, unsigned int b);
extern int func_02027784(int a);
int func_02027580(int x) {
    if (data_02049038 == 0) {
        return 1;
    }
    if (data_0204904c >= 8) {
        if (x == 0) {
            return 0;
        }
        do {
            func_02027784(1);
        } while (data_0204904c >= 8);
    }
    func_02025c94((unsigned int) &data_02049300, 0x1800);
    if (func_02027e98(7, data_02049038, 0) < 0) {
        if (x == 0) {
            return 0;
        }
        while (func_02027e98(7, data_02049038, 0) < 0)
            ;
    }
    int temp           = data_02049038;
    int idx            = data_02049048;
    data_02049054[idx] = temp;
    idx++;
    data_02049048 = idx;
    if (idx > 8) {
        data_02049048 = 0;
    }

    data_02049038 = 0;
    data_0204903c = 0;
    data_0204904c = data_0204904c + 1;
    data_02049050 = data_02049050 + 1;
    return 1;
}
