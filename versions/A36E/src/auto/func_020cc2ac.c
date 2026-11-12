/* compiler: 1.2/sp2p3 */
/* func_020cc2ac from projets/nintendogs-dachshund/src/auto/func_020cc2ac.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020cc304(M2C_UNK);
extern void func_020cc4f0(M2C_UNK);
void func_020cc2ac(s32 arg0) {
    s16 temp_r1;

    temp_r1 = (*(s16 *) ((s8 *) (arg0) + (0x90)));
    switch (temp_r1) {
        case 0:
            return;
        case 2:
            func_020cc4f0(arg0);
            return;
        case 3:
            func_020cc304(arg0);
            return;
    }
}
