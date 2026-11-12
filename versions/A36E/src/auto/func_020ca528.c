/* compiler: 1.2/sp2p3 */
/* func_020ca528 from projets/nintendogs-dachshund/src/auto/func_020ca528.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_01ffdb08(M2C_UNK);
extern void func_020276a4(M2C_UNK, M2C_UNK);
void func_020ca528(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_01ffdb08((s32) (*(s16 *) ((s8 *) (arg0) + (0x8C))));
    if (temp_r0 == 0) {
        return;
    }
    func_020276a4(temp_r0, 0);
}
