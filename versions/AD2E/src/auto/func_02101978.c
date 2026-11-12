/* compiler: 1.2/sp2p3 */
/* func_020c454c from projets/nintendogs-dachshund/src/auto/func_020c454c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020aff08(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
extern s32 func_020b1d6c(u16, s32);
extern M2C_UNK func_02101b48;
extern M2C_UNK func_02101b54;
extern M2C_UNK func_02101b70;
extern M2C_UNK func_02101ba4;
void func_02101978(void *arg0) {
    func_020aff08(arg0, (*(s32 *) ((s8 *) (arg0) + (0xF8))), arg0 + 0xFC, arg0 + 0x108,
                  func_020b1d6c((*(u16 *) ((s8 *) (arg0) + (0xA0))), (*(s32 *) ((s8 *) (arg0) + (0xF8)))), &func_02101ba4, 0,
                  &func_02101b70, &func_02101b54, &func_02101b48);
}
