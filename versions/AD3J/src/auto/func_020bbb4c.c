/* compiler: 1.2/sp2p3 */
/* compiler: 1.2/sp2p3  */
/* func_020bbb64 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_020bbb64.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020f253c(M2C_UNK, s16, s16);
extern s32 func_021058c8();
extern M2C_UNK func_021071f0(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32);
extern void *data_021554e8;
void func_020bbb4c(void *arg0) {
    void *temp_r4;

    (*(s32 *) ((s8 *) (arg0) + (0)))    = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x10))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (8)))    = -0x40;
    temp_r4                             = arg0 + 0x960;
    if ((*(s32 *) ((s8 *) (data_021554e8) + (0xBC))) == 0x1D) {
        func_020f253c(0x14, (*(s16 *) ((s8 *) (arg0) + (0x888))), (*(s16 *) ((s8 *) (arg0) + (0x88A))));
    }
    if ((*(s32 *) ((s8 *) (temp_r4) + (4))) != 0) {
        return;
    }
    func_021071f0(8, 0x251C, 0, 0, 1);
    (*(s32 *) ((s8 *) (temp_r4) + (4))) = 1;
}
