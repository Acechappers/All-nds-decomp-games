/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Maybe_helper_091f24 from https://github.com/ai-tdd-labs/mkds-decomp ai/scratch/agent_02091f24.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
extern short data_020c8c80[];
short func_02047efc(int arg) {
    return data_020c8c80[((arg >> 4) << 1) + 1];
}
