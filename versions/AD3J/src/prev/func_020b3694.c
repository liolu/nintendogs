/* compiler: 1.2/sp2p3  */
/* func_02083a20 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_02083a20.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020af28c(M2C_UNK);
extern M2C_UNK func_020b41e8(s32);
extern M2C_UNK func_020b4234(s32);
void func_020b3694(s32 arg0) {
    if (arg0 & 0x20) {
        func_020af28c(0x70);
    }
    func_020b41e8(arg0 & 2);
    func_020b4234(arg0 & 1);
}
