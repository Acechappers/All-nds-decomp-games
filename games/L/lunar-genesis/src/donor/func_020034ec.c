/* compiler: 1.2/b56 -flag no-opt_common_subs */
/* func_02016338 from goldeneye-au-service-du-mal/src/donor/func_02016338.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef struct Spec {
    u8 left;
    u8 sign;
    u8 prec_on;
    u8 alt;
    u8 len;
    u8 conv;
    s32 width;
    s32 prec;
} Spec;
extern u16 data_020891c0[];
u8 *func_020034ec(u8 *p0, char **ap, Spec *out) {
    u8 *p;
    Spec s;
    u8 c;
    s32 found;
    s32 v;

    s.left    = 1;
    s.sign    = 0;
    s.prec_on = 0;
    s.alt     = 0;
    s.len     = 0;
    s.width   = 0;
    s.prec    = 0;
    p         = p0 + 1;
    c         = *p;
    if (c == '%') {
        s.conv = c;
        *out   = s;
        return p + 1;
    }
    for (;;) {
        found = 1;
        switch (c) {
            case '-':
                s.left = 0;
                break;
            case '+':
                s.sign = 1;
                break;
            case ' ':
                if (s.sign != 1) {
                    s.sign = 2;
                }
                break;
            case '#':
                s.alt = 1;
                break;
            case '0':
                if (s.left != 0) {
                    s.left = 2;
                }
                break;
            default:
                found = 0;
                break;
        }
        if (found == 0) {
            break;
        }
        c = *++p;
    }
    if (c == '*') {
        *ap += 4;
        v       = *(s32 *) (*ap - 4);
        s.width = v;
        if (v < 0) {
            s.left  = 0;
            s.width = -v;
        }
        c = *++p;
    } else {
        while (((s32) c < 0 || (s32) c >= 0x80) ? 0 : (data_020891c0[c] & 8)) {
            s.width = s.width * 10 + (c - 0x30);
            c       = *++p;
        }
    }
    if (s.width > 0x1fd) {
        s.conv = 0xff;
        *out   = s;
        return p + 1;
    }
    if (c == '.') {
        s.prec_on = 1;
        c         = *++p;
        if (c == '*') {
            *ap += 4;
            v      = *(s32 *) (*ap - 4);
            s.prec = v;
            if (v < 0) {
                s.prec_on = 0;
            }
            c = *++p;
        } else {
            while (((s32) c < 0 || (s32) c >= 0x80) ? 0 : (data_020891c0[c] & 8)) {
                s.prec = s.prec * 10 + (c - 0x30);
                c      = *++p;
            }
        }
    }
    found = 1;
    switch (c) {
        case 'h':
            s.len = 2;
            if (p[1] == 'h') {
                s.len = 1;
                c     = *++p;
            }
            break;
        case 'l':
            s.len = 3;
            if (p[1] == 'l') {
                s.len = 7;
                c     = *++p;
            }
            break;
        case 'L':
            s.len = 8;
            break;
        case 'j':
            s.len = 4;
            break;
        case 'z':
            s.len = 5;
            break;
        case 't':
            s.len = 6;
            break;
        default:
            found = 0;
            break;
    }
    if (found != 0) {
        c = *++p;
    }
    s.conv = c;
    switch (c) {
        case 'X':
        case 'd':
        case 'i':
        case 'o':
        case 'u':
        case 'x':
            if (s.len == 8) {
                s.conv = 0xff;
            } else if (s.prec_on == 0) {
                s.prec = 1;
            } else if (s.left == 2) {
                s.left = 1;
            }
            break;
        case 'F':
        case 'f':
            if (s.len == 2 || (u8) (s.len + 252) <= 3) {
                s.conv = 0xff;
            } else if (s.prec_on == 0) {
                s.prec = 6;
            }
            break;
        case 'A':
        case 'a':
            if (s.prec_on == 0) {
                s.prec = 13;
            }
            if (s.len == 2 || s.len == 4 || s.len == 5 || s.len == 6 || s.len == 7 || s.len == 1) {
                s.conv = 0xff;
            }
            break;
        case 'G':
        case 'g':
            if (s.prec == 0) {
                s.prec = 1;
            }
        case 'E':
        case 'e':
            if (s.len == 2 || s.len == 4 || s.len == 5 || s.len == 6 || s.len == 7 || s.len == 1) {
                s.conv = 0xff;
            } else if (s.prec_on == 0) {
                s.prec = 6;
            }
            break;
        case 'p':
            s.conv = 'x';
            s.alt  = 1;
            s.len  = 3;
            s.prec = 8;
            break;
        case 'c':
            if (s.len == 3) {
                s.len = 9;
            } else if (s.prec_on != 0 || s.len != 0) {
                s.conv = 0xff;
            }
            break;
        case 's':
            if (s.len == 3) {
                s.len = 9;
            } else if (s.len != 0) {
                s.conv = 0xff;
            }
            break;
        case 'n':
            if (s.len == 8) {
                s.conv = 0xff;
            }
            break;
        default:
            s.conv = 0xff;
            break;
    }
    *out = s;
    return p + 1;
}
