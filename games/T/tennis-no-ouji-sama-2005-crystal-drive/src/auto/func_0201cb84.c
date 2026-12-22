/* compiler: 1.2/b56 */
/* func_02096688 from pokemon-dash/src/auto/func_02096688.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02027244(int, int, int, int);
extern void func_0202b94c(void *);
extern void func_0202b964(void *);
void func_0201cb84(char *p) {
    int *q;
    func_02027244(*(int *) (p + 0x44), 0, 1 << *(int *) (p + 0x40), 0);
    if (((int) (*(unsigned *) (p + 0x24) << 30) >> 31) != 0) {
        return;
    }
    func_0202b964(p + 8);
    func_0202b94c(p + 0x14);
    q  = (int *) (p + 0x24);
    *q = *q | 2;
}
