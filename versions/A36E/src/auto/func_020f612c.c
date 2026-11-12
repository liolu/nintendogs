/* compiler: 1.2/sp2p3 */
/* func_020f612c from projets/nintendogs-dachshund/src/auto/func_020f612c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020eed08(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_020eedd0(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_020eee24(s32, u16, s32);
extern M2C_UNK data_021450f4;
extern M2C_UNK data_021450fc;
void func_020f612c(void) {
    s32 var_r5;
    s32 var_r5_2;

    if (((s32) (*(u16 *) 0x04000304 & 0x8000) >> 0xF) == 0) {
        func_020eedd0(0, &data_021450f4, 0);
        func_020eedd0(0, &data_021450fc, 0);
        func_020eed08(0, &data_021450f4, 1);
        func_020eed08(0, &data_021450fc, 0);
        var_r5 = 0;
        do {
            func_020eee24(0, (u16) (var_r5 + 2), 0);
            var_r5 += 1;
        } while (var_r5 < 0xA);
        func_020eee24(0, 0xCU, 0);
        func_020eee24(0, 0xDU, 0);
        return;
    }
    func_020eedd0(0, &data_021450f4, 1);
    func_020eedd0(0, &data_021450fc, 1);
    func_020eed08(0, &data_021450f4, 1);
    func_020eed08(0, &data_021450fc, 0);
    var_r5_2 = 0;
    do {
        func_020eee24(0, (u16) (var_r5_2 + 2), 0);
        var_r5_2 += 1;
    } while (var_r5_2 < 0xA);
    func_020eee24(0, 0xCU, 0);
    func_020eee24(0, 0xDU, 0);
}
