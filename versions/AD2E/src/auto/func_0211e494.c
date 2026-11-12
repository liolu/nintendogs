/* compiler: 1.2/sp2p3 */
/* func_0211e494 from projets/nintendogs-dachshund/src/auto/func_0211e494.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02116cb4(M2C_UNK);
extern M2C_UNK func_02116da0(M2C_UNK);
extern void func_02116f14(M2C_UNK);
void func_0211e494(s32 arg0) {
    s16 temp_r1;

    temp_r1 = (*(s16 *) ((s8 *) (arg0) + (0x2E)));
    switch (temp_r1) {
        case 1:
            return;
        case 0:
            func_02116da0(arg0);
            return;
        case 4:
            if (func_02116cb4(arg0) == 0) {
                return;
            }
            func_02116f14(arg0);
            return;
    }
}
