/* compiler: 1.2/sp2p3 */
/* func_020fcf84 from projets/nintendogs-dachshund/src/auto/func_020fcf84.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020aff08(void *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *);
extern s32 func_020b1d6c(u16, s32);
extern M2C_UNK func_021053ac;
extern M2C_UNK func_021053b8;
extern M2C_UNK func_021053d0;
extern M2C_UNK func_02105568;
void func_021051f0(void *arg0) {
    func_020aff08(arg0, (*(s32 *) ((s8 *) (arg0) + (0xF8))), 0, 0,
                  func_020b1d6c((*(u16 *) ((s8 *) (arg0) + (0xA0))), (*(s32 *) ((s8 *) (arg0) + (0xF8)))), &func_02105568,
                  &func_021053d0, 0, &func_021053b8, &func_021053ac);
}
