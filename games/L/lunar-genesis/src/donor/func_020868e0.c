/* compiler: 1.2/b56  */
/* func_02096688 from pokemon-dash/src/auto/func_02096688.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_020848fc(int, int, int, int);
extern void func_02079318(void *);
extern void func_02079330(void *);
void func_020868e0(char *p) {
    int *q;
    func_020848fc(*(int *) (p + 0x44), 0, 1 << *(int *) (p + 0x40), 0);
    if (((int) (*(unsigned *) (p + 0x24) << 30) >> 31) != 0) {
        return;
    }
    func_02079330(p + 8);
    func_02079318(p + 0x14);
    q  = (int *) (p + 0x24);
    *q = *q | 2;
}
