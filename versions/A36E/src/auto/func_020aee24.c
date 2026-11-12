/* compiler: 1.2/sp2p3 */
/* func_020aee24 from projets/nintendogs-dachshund/src/auto/func_020aee24.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0206b0a8(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_0206b234(M2C_UNK, M2C_UNK, M2C_UNK);
extern void *data_021538e0;
void func_020aee24(void) {
    if (data_021538e0 == ((void *) 0)) {
        return;
    }
    func_0206b0a8((*(s32 *) ((s8 *) ((*(void **) ((s8 *) (data_021538e0) + (0xC)))) + (0x14))), 0, 0x4000);
    func_0206b234((*(s32 *) ((s8 *) ((*(void **) ((s8 *) (data_021538e0) + (0x10)))) + (0xC))), 0, 0x100);
}
