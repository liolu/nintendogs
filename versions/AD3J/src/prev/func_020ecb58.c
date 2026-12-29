/* compiler: 1.2/sp2p3  */
/* func_020b254c from projets/nintendogs-miniature-dachshund-friends/src/auto/func_020b254c.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020de7c8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_020e2ce4(M2C_UNK, s32, u16, M2C_UNK, s32);
extern M2C_UNK func_020e323c(M2C_UNK);
extern M2C_UNK func_020e379c(s32, M2C_UNK);
extern s32 func_020f36f8(M2C_UNK);
void func_020ecb58(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    if ((*(s32 *) ((s8 *) (arg0) + (0x86C))) == 0) {
        return;
    }
    (*(s32 *) ((s8 *) (arg0) + (0x86C))) = 0;
    temp_r4                              = func_020de7c8(2, 0, 0xC9, 0);
    func_020e379c((*(s32 *) ((s8 *) (arg0) + (0x18))), 0);
    if (temp_r4 != 0) {
        func_020e2ce4(0, func_020f36f8(2), (*(u16 *) ((s8 *) (arg0) + (0x20))), 0, temp_r4);
    }
    temp_r4_2 = func_020de7c8(2, 0, 0xC9, 1);
    func_020e379c((*(s32 *) ((s8 *) (arg0) + (0x1C))), 0);
    if (temp_r4_2 != 0) {
        func_020e2ce4(0, func_020f36f8(2), (*(u16 *) ((s8 *) (arg0) + (0x22))), 1, temp_r4_2);
    }
    func_020e323c(0);
}
