/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200c3fc from https://github.com/ai-tdd-labs/mkds-decomp ai/scratch/agent_0200c3fc.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef struct EntryStorage {
    char records[0x1e0];
    int states[1];
} EntryStorage;
extern void func_02007b24(void *destination, int value, unsigned int size);
extern EntryStorage *data_020da0e4;
void func_0201825c(int entry) {
    int index;

    if (data_020da0e4 != 0) {
        index = entry - 1;
        func_02007b24(data_020da0e4->records + (index << 5), 0, 0x1e);
        data_020da0e4->states[index] = 0;
    }
}
