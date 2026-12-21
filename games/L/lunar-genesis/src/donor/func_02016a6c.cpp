/* compiler: 2.0/sp1p5 -O4,p -ipa file -inline on,noauto */
/* getMesWinMaxY from https://github.com/weaversworkshop/mlbis-decomp arm9/src/main/mesWinUtil.cpp (license: CC0-1.0), reused
 * by tools/donor_match.py */
extern "C" {
extern "C" {
typedef signed short int s16;
}
}
extern "C" {
extern s16 data_020ac554[4];
extern s16 func_02016a6c(void);
}
s16 func_02016a6c() {
    return data_020ac554[3];
}
