/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* strtoul from blue-dragon-awakened-shadow/src/auto/strtoul.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int data_020ff134;
typedef struct {
    char *NextChar;
    int NullCharDetected;
} __InStrCtrl;
extern int func_02011cd8(void *, int, int);
extern unsigned long func_0201335c(int base, int max_width, int (*ReadProc)(void *, int, int), void *ReadProcArg,
                                   int *chars_scanned, int *negative, int *overflow);
extern unsigned long func_0201335c(int base, int max_width, int (*ReadProc)(void *, int, int), void *ReadProcArg,
                                   int *chars_scanned, int *negative, int *overflow);
unsigned long func_02013bb0(const char *restrict str, char **restrict end, int base) {
    unsigned long value;
    int count, negative, overflow;

    __InStrCtrl isc;
    isc.NextChar         = (char *) str;
    isc.NullCharDetected = 0;

    value = func_0201335c(base, 0x7fffffff, &func_02011cd8, (void *) &isc, &count, &negative, &overflow);

    if (end) {
        *end = (char *) str + count;
    }

    if (overflow) {
        value         = ~0;
        data_020ff134 = 34;
    } else if (negative) {
        value = -value;
    }

    return (value);
}
