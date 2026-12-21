/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02031da4 from battle-of-giants-dinosaurs/src/donor/func_02031da4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed int s32;
enum {
    dec_start      = 1,
    check_for_zero = 2,
    leading_zero   = 4,
    need_digit     = 8,
    digit_loop     = 16,
    dec_finished   = 32,
    dec_failure    = 64
};
typedef struct MslStringScan {
    const char *cur;
    s32 eof;
} MslStringScan;
extern u64 func_02013744(int base, int max_width, int (*ReadProc)(MslStringScan *, u32, u32), void *ReadProcArg,
                         int *chars_scanned, int *negative, int *overflow);
extern const unsigned short data_020d27ec[];
extern const u8 data_020d276c[];
u64 func_02013744(int base, int max_width, int (*ReadProc)(MslStringScan *, u32, u32), void *ReadProcArg, int *chars_scanned,
                  int *negative, int *overflow) {
    int scan_state = dec_start;
    int count      = 0;
    int spaces     = 0;
    u64 value      = 0;
    u64 value_max  = 0;
    int c;

    *negative = *overflow = 0;

    if (base < 0 || base == 1 || base > 36 || max_width < 1) {
        scan_state = dec_failure;
    } else {
        c = (count++, (*ReadProc)(ReadProcArg, 0, 0));
    }

    if (base != 0) {
        value_max = 0xFFFFFFFFFFFFFFFFull / base;
    }

    while (count <= max_width && c != -1 && !((scan_state) & (dec_finished | dec_failure))) {
        switch (scan_state) {
            case dec_start:
                if ((((c) < 0 || (c) >= 0x80) ? 0 : (data_020d27ec[c] & 0x100))) {
                    c = (count++, (*ReadProc)(ReadProcArg, 0, 0));
                    count--;
                    spaces++;
                    break;
                }
                if (c == '+') {
                    c = (count++, (*ReadProc)(ReadProcArg, 0, 0));
                } else if (c == '-') {
                    c         = (count++, (*ReadProc)(ReadProcArg, 0, 0));
                    *negative = 1;
                }
                scan_state = check_for_zero;
                break;
            case check_for_zero:
                if (base == 0 || base == 16) {
                    if (c == '0') {
                        scan_state = leading_zero;
                        c          = (count++, (*ReadProc)(ReadProcArg, 0, 0));
                        break;
                    }
                }
                scan_state = need_digit;
                break;
            case leading_zero:
                if (c == 'X' || c == 'x') {
                    base       = 16;
                    scan_state = need_digit;
                    c          = (count++, (*ReadProc)(ReadProcArg, 0, 0));
                    break;
                }
                if (base == 0) {
                    base = 8;
                }
                scan_state = digit_loop;
                break;
            case need_digit:
            case digit_loop:
                if (base == 0) {
                    base = 10;
                }
                if (!value_max) {
                    value_max = 0xFFFFFFFFFFFFFFFFull / base;
                }
                if ((((c) < 0 || (c) >= 0x80) ? 0 : (data_020d27ec[c] & 0x8))) {
                    if ((c -= '0') >= base) {
                        if (scan_state == digit_loop) {
                            scan_state = dec_finished;
                        } else {
                            scan_state = dec_failure;
                        }
                        c += '0';
                        break;
                    }
                } else if (!(((c) < 0 || (c) >= 0x80) ? 0 : (data_020d27ec[c] & 0x1)) ||
                           ((((c) < 0 || (c) >= 0x80) ? (c) : data_020d276c[c]) - 'A' + 10) >= base) {
                    if (scan_state == digit_loop) {
                        scan_state = dec_finished;
                    } else {
                        scan_state = dec_failure;
                    }
                    break;
                } else {
                    c = (((c) < 0 || (c) >= 0x80) ? (c) : data_020d276c[c]) - 'A' + 10;
                }
                if (value > value_max) {
                    *overflow = 1;
                }
                value *= base;
                if (c > (0xFFFFFFFFFFFFFFFFull - value)) {
                    *overflow = 1;
                }
                value += c;
                scan_state = digit_loop;
                c          = (count++, (*ReadProc)(ReadProcArg, 0, 0));
                break;
        }
    }

    if (!((scan_state) & (leading_zero | digit_loop | dec_finished))) {
        count = value  = 0;
        *chars_scanned = 0;
    } else {
        count--;
        *chars_scanned = count + spaces;
    }
    (*ReadProc)(ReadProcArg, c, 1);
    return value;
}
