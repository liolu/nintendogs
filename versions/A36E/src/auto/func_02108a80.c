/* compiler: 1.2/sp2p3 */
/* func_02108a80 from projets/nintendogs-dachshund/src/auto/func_02108a80.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02108abc(M2C_UNK);
void func_02108a80(s32 arg0) {
    s16 temp_r1;

    temp_r1 = (*(s16 *) ((s8 *) (arg0) + (0x90)));
    switch (temp_r1) {
        case 0:
            return;
        case 1:
            func_02108abc(arg0);
            return;
    }
}
