/* compiler: 1.2/sp2p3 */
/* func_020c9f64 from projets/nintendogs-dachshund/src/auto/func_020c9f64.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02074874(M2C_UNK, M2C_UNK);
extern void func_02074888(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020c9f64(s32 arg0) {
    func_02074888((*(s32 *) ((s8 *) (arg0) + (0x24))), (s32) (*(s16 *) ((s8 *) (arg0) + (0x2A))),
                  (s32) (*(s16 *) ((s8 *) (arg0) + (0x2C))), (s32) (*(s16 *) ((s8 *) (arg0) + (0x2E))));
    func_02074874((*(s32 *) ((s8 *) (arg0) + (0x24))), (s32) (*(u16 *) ((s8 *) (arg0) + (0x28))));
}
