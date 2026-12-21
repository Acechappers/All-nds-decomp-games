/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02020998 from https://github.com/Yotona/twewy libs/cri/src/acsfdr.c (license: CC0-1.0), reused by tools/donor_match.py
 */
typedef struct {
    char unk_00;
    int unk_04;
    int unk_08;
    int unk_0C;
    int unk_10;
    int unk_14;
    char unk_18;
    int unk_1C;
    int unk_20;
    int unk_24;
    int unk_28;
    char unk_2C[4];
    char unk_30[4];
    char unk_34[4];
    char unk_38[4];
    char unk_3C[4];
    char unk_40[4];
} ACSFDR;
void func_020c9e14(ACSFDR *fdr, int param_2, int param_3, int param_4) {
    *((int *) fdr->unk_38) = param_2;
    *((int *) fdr->unk_3C) = param_3;
    *((int *) fdr->unk_40) = param_4;
}
