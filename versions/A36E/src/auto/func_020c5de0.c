/* compiler: 1.2/sp2p3 */
/* func_020c5de0 from projets/nintendogs-dachshund/src/auto/func_020c5de0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0210d570(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
extern s32 func_0210f3d4(u16, s32);
extern M2C_UNK func_020c6148;
extern M2C_UNK func_020c6154;
extern M2C_UNK func_020c6170;
extern M2C_UNK func_020c61a4;
void func_020c5de0(void *arg0) {
    func_0210d570(arg0, (*(s32 *) ((s8 *) (arg0) + (0xF8))), arg0 + 0xFC, arg0 + 0x108,
                  func_0210f3d4((*(u16 *) ((s8 *) (arg0) + (0xA0))), (*(s32 *) ((s8 *) (arg0) + (0xF8)))), &func_020c61a4, 0,
                  &func_020c6170, &func_020c6154, &func_020c6148);
}
