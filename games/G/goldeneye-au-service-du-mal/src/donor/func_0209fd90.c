/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205eb1c from children-of-mana/src/auto/func_0205eb1c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_020a0a80(int off, unsigned short v, unsigned char b);
#pragma opt_propagation off
int func_0209fd90(char *c, int idx, int arg2) {
    unsigned char *base = (unsigned char *) (c + 0x1d4 + idx * 0x68);
    unsigned short mask = (unsigned short) (1 << idx);
    int ret             = 0;
    if (base[0] != 2) {
        return ret;
    }
    if (base[1] != 0xa) {
        return ret;
    }
    ret     = func_020a0a80(arg2, mask, base[2]);
    base[0] = 1;
    return ret;
}
