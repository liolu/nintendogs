/* compiler: 1.2/sp2p3 */
/* func_02093e74 from projets/nintendogs-dachshund/src/auto/func_02093e74.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0206cfc4();
extern void *data_02158e98;
void func_02093e74(M2C_UNK arg0) {
    void *temp_r4;

    temp_r4 = (*(void **) ((s8 *) (data_02158e98) + (0x141C)));
    func_0206cfc4(arg0, temp_r4 + 0x60, 0x54);
    (*(u16 *) ((s8 *) (temp_r4) + (0x6AE))) = (u16) ((*(u16 *) ((s8 *) (temp_r4) + (0x6AE))) | 1);
}
