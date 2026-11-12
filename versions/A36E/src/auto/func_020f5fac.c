/* compiler: 1.2/sp2p3 */
/* func_020f5fac from projets/nintendogs-dachshund/src/auto/func_020f5fac.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020eed08(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_020eedd0(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_020eee24(s32, u16, s32);
extern M2C_UNK data_021450f4;
extern M2C_UNK data_021450fc;
extern void *data_02154a94;
void func_020f5fac(void) {
    s32 var_r5;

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
    (*(s32 *) ((s8 *) (data_02154a94) + (0x19C))) = 1;
}
