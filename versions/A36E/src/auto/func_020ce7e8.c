/* compiler: 1.2/sp2p3 */
/* func_020ce7e8 from projets/nintendogs-dachshund/src/auto/func_020ce7e8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0210d570(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
extern s32 func_0210f3d4(u16, s32);
extern M2C_UNK func_0210fd58(void *, s32, s32, s32, s32, s32, s32);
extern M2C_UNK func_020ce8b0(void *);
extern M2C_UNK func_020ce97c;
extern M2C_UNK func_020ce988;
extern M2C_UNK func_020ce9a4;
extern M2C_UNK func_020ce9d8;
void func_020ce7e8(void *arg0) {
    void *temp_r3;

    temp_r3 = *(*(void ***) ((s8 *) (arg0) + (0x214)));
    func_0210fd58(arg0, (*(s32 *) ((s8 *) (temp_r3) + (0x48))), (*(s32 *) ((s8 *) (temp_r3) + (0x4C))),
                  (*(s32 *) ((s8 *) (temp_r3) + (0x50))), (*(s32 *) ((s8 *) (temp_r3) + (0x54))),
                  (*(s32 *) ((s8 *) (temp_r3) + (0x58))), 4);
    func_020ce8b0(arg0);
    func_0210d570(arg0, (*(s32 *) ((s8 *) (arg0) + (0xF8))), arg0 + 0xFC, arg0 + 0x108,
                  func_0210f3d4((*(u16 *) ((s8 *) (arg0) + (0xA0))), (*(s32 *) ((s8 *) (arg0) + (0xF8)))), &func_020ce9d8, 0,
                  &func_020ce9a4, &func_020ce988, &func_020ce97c);
}
