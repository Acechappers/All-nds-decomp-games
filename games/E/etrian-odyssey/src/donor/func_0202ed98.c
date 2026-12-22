/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0206d7f4 from https://github.com/watamelonman/smtsj-decomp src/game/unit_0206ae94.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed char s8;
extern int func_0201d720(int mode, int low, int high);
int func_0202ed98(int mode, u32 low, u32 high, u32 scale) {
    float result = 0.0f;

    switch (mode) {
        case 0:
            result = (float) (u32) func_0201d720(1, low, high) / (float) scale;
            break;
        case 1:
            result = -1.0f * ((float) (u32) func_0201d720(1, low, high) / (float) scale);
            break;
        case 2:
            if ((s8) func_0201d720(1, 0, 1) != 0) {
                result = (float) (u32) func_0201d720(1, low, high) / (float) scale;
            } else {
                result = -1.0f * ((float) (u32) func_0201d720(1, low, high) / (float) scale);
            }
            break;
    }
    return (int) (result > 0.0f ? 4096.0f * result + 0.5f : 4096.0f * result - 0.5f);
}
