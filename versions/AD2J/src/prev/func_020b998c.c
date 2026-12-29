/* compiler: 1.2/sp2p3  */
/* func_020ffafc from projets/nintendogs-miniature-dachshund-friends/src/auto/func_020ffafc.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020f253c(M2C_UNK, s16, s16);
extern void *data_021554e8;
void func_020b998c(void *arg0) {
    if ((*(s32 *) ((s8 *) (data_021554e8) + (0xBC))) != 0x17) {
        return;
    }
    func_020f253c(0x14, (*(s16 *) ((s8 *) (arg0) + (0x888))), (*(s16 *) ((s8 *) (arg0) + (0x88A))));
}
