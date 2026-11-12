/* compiler: 1.2/sp2p3 */
/* func_020aa6d0 from projets/nintendogs-dachshund/src/auto/func_020aa6d0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020042e8(M2C_UNK);
extern s32 *data_0215929c;
void func_020aa6d0(void) {
    func_020042e8(*data_0215929c);
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & 0xFFFFCFFD) | 2;
}
