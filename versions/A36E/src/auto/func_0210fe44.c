/* compiler: 1.2/sp2p3 */
/* func_0210fe44 from projets/nintendogs-dachshund/src/auto/func_0210fe44.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0204486c();
extern M2C_UNK func_0209a8cc();
extern M2C_UNK func_02105644();
extern M2C_UNK func_02105724();
extern s32 func_021070e8();
extern M2C_UNK func_0210d22c();
extern M2C_UNK func_0210d25c();
extern s32 func_020a815c();
extern void *data_02154ae8;
void func_0210fe44(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_021070e8();
    temp_r4 = func_0204486c(0);
    func_02105724(arg0, arg0 + 0xBC, temp_r5);
    func_02105644(arg0, arg0 + 0xC8);
    if ((*(s32 *) ((s8 *) (data_02154ae8) + (0x24))) != 0) {
        func_0210d22c(arg0);
        return;
    }
    if (func_020a815c(temp_r4, arg0 + 0xBC, (*(s32 *) ((s8 *) (arg0) + (0x120)))) == 0) {
        return;
    }
    func_0210d25c(arg0);
    func_0209a8cc(arg0 + 0x190, 5);
}
