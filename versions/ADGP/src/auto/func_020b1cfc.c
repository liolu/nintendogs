/* compiler: 1.2/sp2p3 */
/* func_020b1cfc from projets/nintendogs-dachshund/src/auto/func_020b1cfc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0206be3c(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_0206bfc8(M2C_UNK, M2C_UNK, M2C_UNK);
extern void *data_021592b0;
void func_020b1cfc(void) {
    if (data_021592b0 == ((void *) 0)) {
        return;
    }
    func_0206be3c((*(s32 *) ((s8 *) ((*(void **) ((s8 *) (data_021592b0) + (0xC)))) + (0x14))), 0, 0x4000);
    func_0206bfc8((*(s32 *) ((s8 *) ((*(void **) ((s8 *) (data_021592b0) + (0x10)))) + (0xC))), 0, 0x100);
}
