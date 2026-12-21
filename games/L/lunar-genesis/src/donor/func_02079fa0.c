/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02011d18 from goldeneye-au-service-du-mal/src/auto/func_02011d18.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern unsigned int func_02081c04(void);
extern void func_02081c18(unsigned int savedState);
extern void func_0208041c(void *);
extern char data_0213bd00[];
int func_02079fa0(void) {
    int *g             = (int *) data_0213bd00;
    unsigned int saved = func_02081c04();
    if (g[13] & 4) {
        do {
            func_0208041c((char *) g + 0xd4);
        } while (g[13] & 4);
    }
    func_02081c18(saved);
    return *(int *) g[0] == 0;
}
