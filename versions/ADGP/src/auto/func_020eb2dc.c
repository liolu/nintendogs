/* compiler: 1.2/sp2p3 */
/* func_020eb2dc from projets/nintendogs-dachshund/src/auto/func_020eb2dc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c636c(void *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *);
extern s32 func_020c81d0(u16, s32);
extern M2C_UNK func_020eb498;
extern M2C_UNK func_020eb4a4;
extern M2C_UNK func_020eb4b8;
extern M2C_UNK func_020eb51c;
void func_020eb2dc(void *arg0) {
    func_020c636c(arg0, (*(s32 *) ((s8 *) (arg0) + (0xF8))), 0, 0,
                  func_020c81d0((*(u16 *) ((s8 *) (arg0) + (0xA0))), (*(s32 *) ((s8 *) (arg0) + (0xF8)))), &func_020eb51c,
                  &func_020eb4b8, 0, &func_020eb4a4, &func_020eb498);
}
