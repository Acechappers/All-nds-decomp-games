/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205c28c from need-for-speed-underground-2/src/donor/func_0205c28c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern volatile int data_020bf908;
extern volatile int data_020bf918;
extern int data_020bf91c;
extern int data_020bfbe0;
extern volatile int data_020bf924[];
extern int data_020bf920;
extern int data_020bf90c;
extern void func_0200a8f8(unsigned int a, unsigned int b);
extern int func_0200d3e8(unsigned int a, unsigned int c, unsigned int b);
extern int func_0200cd08(int a);
int func_0200cb04(int x) {
    if (data_020bf908 == 0) {
        return 1;
    }
    if (data_020bf91c >= 8) {
        if (x == 0) {
            return 0;
        }
        do {
            func_0200cd08(1);
        } while (data_020bf91c >= 8);
    }
    func_0200a8f8((unsigned int) &data_020bfbe0, 0x1800);
    if (func_0200d3e8(7, data_020bf908, 0) < 0) {
        if (x == 0) {
            return 0;
        }
        while (func_0200d3e8(7, data_020bf908, 0) < 0)
            ;
    }
    int temp           = data_020bf908;
    int idx            = data_020bf918;
    data_020bf924[idx] = temp;
    idx++;
    data_020bf918 = idx;
    if (idx > 8) {
        data_020bf918 = 0;
    }

    data_020bf908 = 0;
    data_020bf90c = 0;
    data_020bf91c = data_020bf91c + 1;
    data_020bf920 = data_020bf920 + 1;
    return 1;
}
