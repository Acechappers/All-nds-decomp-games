/* compiler: 2.0/sp1 */
#include "m2c.h"

typedef struct {
    u8 justification;
    u8 sign_options;
    u8 precision_specified;
    u8 alternate_form;
    u8 argument_options;
    u8 conversion_char;
    s32 field_width;
    s32 precision;
} PF;

char *func_02021cbc(s64 num, char *buff, PF format) {
    u64 unsigned_num;
    u64 base;
    char *p;
    s32 n;
    s32 digits;
    s32 minus     = 0;
    s32 precision = format.precision;
    u8 alt        = format.alternate_form;
    s32 width     = format.field_width;
    s32 sign      = format.sign_options;
    u8 conv       = format.conversion_char;

    p      = buff;
    *--p   = 0;
    digits = 0;
    if (num == 0 && precision == 0 && !(alt && conv == 'o')) {
        return p;
    }
    switch (conv) {
        case 'd':
        case 'i':
            base = 10;
            if (num < 0) {
                if (num != 0x8000000000000000LL) {
                    num = -num;
                }
                minus = 1;
            }
            break;
        case 'o':
            base = 8;
            sign = 0;
            break;
        case 'u':
            base = 10;
            sign = 0;
            break;
        case 'x':
        case 'X':
            base = 16;
            sign = 0;
            break;
    }
    unsigned_num = num;
    do {
        n = (s32) (unsigned_num % base);
        unsigned_num /= base;
        if (n < 10) {
            n += '0';
        } else if (conv == 'x') {
            n += 'a' - 10;
        } else {
            n += 'A' - 10;
        }
        *--p = n;
        ++digits;
    } while (unsigned_num != 0);
    if (base == 8 && alt && *p != '0') {
        *--p = '0';
        ++digits;
    }
    if (format.justification == 2) {
        precision = width;
        if (minus || sign) {
            --precision;
        }
        if (base == 16 && alt) {
            precision -= 2;
        }
    }
    if (buff - p + precision > 509) {
        return 0;
    }
    if (digits < precision) {
        do {
            *--p = '0';
        } while (++digits < precision);
    }
    if (base == 16 && alt) {
        *--p = conv;
        *--p = '0';
    }
    if (minus) {
        *--p = '-';
    } else if (sign == 1) {
        *--p = '+';
    } else if (sign == 2) {
        *--p = ' ';
    }
    return p;
}
