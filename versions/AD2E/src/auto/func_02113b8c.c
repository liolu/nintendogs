/* compiler: 1.2/sp2p3 */
/* func_02113b8c from projets/nintendogs-dachshund/src/auto/func_02113b8c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020042d8(M2C_UNK);
extern s32 *data_0215a058;
void func_02113b8c(void) {
    func_020042d8(*data_0215a058);
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & 0xFFFFCFFD) | 2;
}
