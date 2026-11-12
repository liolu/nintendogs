/* compiler: 1.2/sp2p3 */
/* func_020f0140 from projets/nintendogs-dachshund/src/auto/func_020f0140.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020d9acc(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_020f019c();
void func_020f0140(void) {
    func_020f019c();
    func_020d9acc(2, 8, 1);
    *(s32 *) 0x0400101C = 0;
    *(u16 *) 0x0400100E &= ~0x40;
    *(u16 *) 0x0400100E = (*(u16 *) 0x0400100E & ~3) | 1;
}
