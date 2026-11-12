/* compiler: 1.2/sp2p3 */
/* func_020eea28 from projets/nintendogs-dachshund/src/auto/func_020eea28.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020eea80(M2C_UNK);
extern void func_020eec6c(M2C_UNK);
void func_020eea28(s32 arg0) {
    s16 temp_r1;

    temp_r1 = (*(s16 *) ((s8 *) (arg0) + (0x90)));
    switch (temp_r1) {
        case 0:
            return;
        case 2:
            func_020eec6c(arg0);
            return;
        case 3:
            func_020eea80(arg0);
            return;
    }
}
