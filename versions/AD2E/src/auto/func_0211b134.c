/* compiler: 1.2/sp2p3 */
/* func_0211b134 from projets/nintendogs-dachshund/src/auto/func_0211b134.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0206ba54(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_0206bbe0(M2C_UNK, M2C_UNK, M2C_UNK);
extern void *data_0215a06c;
void func_0211b134(void) {
    if (data_0215a06c == ((void *) 0)) {
        return;
    }
    func_0206ba54((*(s32 *) ((s8 *) ((*(void **) ((s8 *) (data_0215a06c) + (0xC)))) + (0x14))), 0, 0x4000);
    func_0206bbe0((*(s32 *) ((s8 *) ((*(void **) ((s8 *) (data_0215a06c) + (0x10)))) + (0xC))), 0, 0x100);
}
