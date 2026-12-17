/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02016e38 from goldeneye-rogue-agent/src/donor/func_02016e38.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef struct {
    char *NextChar;
    int NullCharDetected;
} __InStrCtrl;
extern unsigned long func_02016f08(int base, int max, int (*ReadProc)(void *, int, int), void *ReadProcArg, int *chars_scanned,
                                   int *negative, int *overflow);
extern int func_02016958(void *isc, int ch, int action);
extern int data_020c24dc;
long func_02016e38(const char *str, char **end, int base) {
    unsigned long value;
    int count, negative, overflow;
    __InStrCtrl isc;

    isc.NextChar         = (char *) str;
    isc.NullCharDetected = 0;

    value = func_02016f08(base, 0x7fffffff, func_02016958, (void *) &isc, &count, &negative, &overflow);

    if (end) {
        *end = (char *) str + count;
    }

    if (overflow || (!negative && value > 0x7fffffff) || (negative && value > 0x80000000)) {
        value         = (negative ? 0x80000000 : 0x7fffffff);
        data_020c24dc = 0x22;
    } else if (negative) {
        value = -value;
    }

    return (long) value;
}
