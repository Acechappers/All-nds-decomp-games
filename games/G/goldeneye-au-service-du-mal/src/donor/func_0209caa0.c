/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02056370 from zoo-keeper/src/donor/func_02056370.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
struct G9d2c {
    u8 *fallback;
    u8 *current;
    char pad8[4];
    u8 state;
    char padd;
    u8 mode;
};
extern struct G9d2c data_020e1818;
extern void func_0209cbc0(void);
int func_0209caa0(void) {
    u8 *sel = data_020e1818.fallback;
    u8 *p;
    u8 *res;

    if (sel == 0) {
        return 0;
    }

    p = data_020e1818.current;
    if (p == 0 || (p = *(u8 **) (p + 0x4b4)) == 0) {
        res = sel;
    } else {
        res = p;
    }
    data_020e1818.current = res;

    func_0209cbc0();
    data_020e1818.mode  = data_020e1818.current[0x4ac];
    data_020e1818.state = 2;
    return 1;
}
