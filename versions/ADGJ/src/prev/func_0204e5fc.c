/* compiler: 1.2/sp2p3  */
/* func_02044c84 from projets/nintendogs-chihuahua-friends/src/auto/func_02044c84.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020191e4(s32);
extern M2C_UNK func_02030f94(s32, s32);
extern M2C_UNK func_02030fa8(s32, s32);
extern s32 func_02032064(s32, M2C_UNK, M2C_UNK);
extern s32 func_0203eb18();
extern s32 func_0203f9b0(s32);
extern M2C_UNK func_02040934(s32, M2C_UNK);
extern M2C_UNK func_02042870(s32);
extern M2C_UNK func_02042c24(s32);
void func_0204e5fc(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0203eb18();
    temp_r0 = func_0203f9b0(arg0);
    if (temp_r0 != 0) {
        func_02042870(arg0);
        func_02030fa8(temp_r0, arg0 + 0x278);
        func_02030f94(temp_r0, arg0 + 0x3D8);
        func_02040934(arg0, 0x300);
    }
    if (func_020191e4(arg0) != 0) {
        return;
    }
    if (func_02032064(arg0, 0, 1) != 0) {
        return;
    }
    if (temp_r5 == 0) {
        return;
    }
    func_02042c24(arg0);
}
