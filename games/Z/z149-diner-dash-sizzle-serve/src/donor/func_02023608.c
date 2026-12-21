/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020203e8 from https://github.com/cntrl-alt-lenny/gx-spirit-caller src/jpn/main/func_020203e8.c (license: MIT), reused
 * by tools/donor_match.py */
extern int func_02044b4c(void);
extern void func_02044b60(int mask);
typedef struct {
    char _pad_00[0x38];
    int slot;
} data_02191f40_t;
extern data_02191f40_t data_020d1820;
void func_02023608(int value) {
    int saved          = func_02044b4c();
    data_020d1820.slot = value;
    func_02044b60(saved);
}
