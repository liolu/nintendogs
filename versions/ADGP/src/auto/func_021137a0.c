/* compiler: 1.2/sp2p3 */
/* func_021137a0 from projets/nintendogs-dachshund/src/auto/func_021137a0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020fc5f0(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_021137fc();
void func_021137a0(s32 *arg0) {
    func_021137fc();
    func_020fc5f0(2, 8, 1);
    *(s32 *) 0x0400101C = 0;
    *(u16 *) 0x0400100E &= ~0x40;
    *(u16 *) 0x0400100E = (*(u16 *) 0x0400100E & ~3) | 1;
    *arg0               = 0;
}
