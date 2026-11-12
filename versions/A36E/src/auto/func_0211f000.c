/* compiler: 1.2/sp2p3 */
/* func_0211f000 from projets/nintendogs-dachshund/src/auto/func_0211f000.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02105448(M2C_UNK);
extern void func_02116568(M2C_UNK);
extern void func_02116574(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211f000(s32 arg0) {
    func_02116574(arg0, 2, -1, 0);
    func_02116568(arg0);
    func_02105448(1);
    (*(s32 *) ((s8 *) (arg0) + (0x6C))) = 0;
    (*(s16 *) ((s8 *) (arg0) + (0x64))) = 0;
}
