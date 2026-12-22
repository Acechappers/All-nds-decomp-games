/* compiler: 2.0/sp1p5 -O2,p */
/* func_02023594 from heroes-of-mana/src/auto/func_02023594.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef struct Thr {
    unsigned char pad[0x6C];
    int id;
} Thr;
typedef struct TInfo {
    int w0;
    Thr *cur;
} TInfo;
typedef struct Cs {
    int w[3];
    int v;
} Cs;
extern int func_0201305c(void *, int);
extern int func_02006a4c(void *);
extern void func_02006b78(void *);
extern void func_02006b08(void *);
extern int func_02012340(void *, void *, char *, void *);
extern unsigned char data_0203435c[];
extern unsigned char data_02038450[];
extern TInfo data_0203535c;
extern Cs data_020383c0;
extern Cs data_020383e4;
extern unsigned char func_02012b64;
int func_02012b90(char *fmt, ...) {
    int r;
    if (func_0201305c(data_0203435c, -1) >= 0) {
        return -1;
    }
    if (func_02006a4c(data_02038450) == 0) {
        data_020383c0.v = data_0203535c.cur->id;
        data_020383e4.v = 1;
    } else if (data_020383c0.v == data_0203535c.cur->id) {
        data_020383e4.v = data_020383e4.v + 1;
    } else {
        func_02006b78(data_02038450);
        data_020383c0.v = data_0203535c.cur->id;
        data_020383e4.v = 1;
    }
    r               = func_02012340(&func_02012b64, data_0203435c, fmt, (void *) ((((unsigned int) &fmt) & ~3) + 4));
    data_020383e4.v = data_020383e4.v - 1;
    if (data_020383e4.v == 0) {
        func_02006b08(data_02038450);
    }
    return r;
}
