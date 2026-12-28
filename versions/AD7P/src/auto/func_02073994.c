/* compiler: 1.2/sp2p3 */
/* func_02075b84 from cooking-mama/src/auto/func_02075b84.c (close code in another game of this workspace), adapted by
 * gamesim.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020738d8();
extern M2C_UNK func_0207394c();
extern M2C_UNK func_02073aa4();
extern s32 data_021529ac;
extern M2C_UNK data_02152e9c;
void func_02073994(void *arg0) {
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_0207394c(arg0);
    (*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x164)))(arg0);
    func_020738d8(&data_02152e9c, arg0);
    if (data_021529ac != 0) {
        func_020738d8(data_021529ac + 0x4E0, arg0);
    }
    func_02073aa4(arg0);
}
