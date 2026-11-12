/* compiler: 1.2/sp2p3 */
/* func_02098d04 from projets/nintendogs-dachshund/src/auto/func_02098d04.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_020981ec(M2C_UNK);
extern M2C_UNK data_02153508;
void func_02098d04(void) {
    if ((u32) (u16) ((*(u16 *) ((s8 *) (&data_02153508) + (0x18))) + 0xFFE3) > 1U) {
        return;
    }
    func_020981ec(3);
}
