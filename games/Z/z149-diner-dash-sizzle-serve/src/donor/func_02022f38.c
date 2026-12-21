/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0201fc78 from https://github.com/cntrl-alt-lenny/gx-spirit-caller src/jpn/main/func_0201fc78.c (license: MIT), reused
 * by tools/donor_match.py */
typedef void (*fn_0201fccc_t)(void *p);
typedef struct {
    char _pad[0x38];
    fn_0201fccc_t fn;
} container_0201fccc_t;
typedef struct {
    char _pad0[0x2];
    unsigned short tag;
} arg_0201fccc_t;
extern container_0201fccc_t data_020d1820;
extern void *data_020ae3c4;
extern void func_020224f4(unsigned int tag);
extern int func_02022f90(void);
extern void func_02022490(int x);
void func_02022f38(arg_0201fccc_t *arg) {
    if (arg->tag != 0) {
        func_020224f4(arg->tag);
        func_02022490(9);
        return;
    }
    if (func_02022f90() != 0) {
        return;
    }
    if (data_020d1820.fn != 0) {
        data_020d1820.fn(&data_020ae3c4);
    }
    func_02022490(9);
}
