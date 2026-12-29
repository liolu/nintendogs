/* compiler: 1.2/sp2p3 */
/* compiler: 1.2/sp2p3  */
/* func_020f6690 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_020f6690.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020f309c(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_020f6758(M2C_UNK);
extern M2C_UNK func_020f7434(s32);
extern M2C_UNK func_020f8348(s32, M2C_UNK);
extern void *data_021554e8;
void func_020f6690(s32 arg0) {
    s32 temp_r0;

    func_020f6758(0xC);
    func_020f8348(arg0 + 0x234, 0);
    func_020f8348(arg0 + 0x254, 0);
    func_020f8348(arg0 + 0x274, 0);
    func_020f8348(arg0 + 0x294, 0);
    func_020f8348(arg0 + 0x2B4, 0);
    func_020f8348(arg0 + 0x2D4, 0);
    temp_r0 = (*(s32 *) ((s8 *) (data_021554e8) + (0xA8)));
    switch (temp_r0) {
        case 0:
            func_020f7434(arg0);
            return;
        case 4:
            (*(s32 *) ((s8 *) (data_021554e8) + (0x3b9c))) = 0;
            func_020f309c(2, 0x11, 1);
            return;
        default:
            func_020f309c(2, 0x11, 0);
            return;
    }
}
