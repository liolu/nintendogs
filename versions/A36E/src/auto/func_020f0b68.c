/* compiler: 1.2/sp2p3 */
/* func_020f0b68 from projets/nintendogs-dachshund/src/auto/func_020f0b68.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020eed08(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_020eedd0(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_020eee24(s32, u16, s32);
extern M2C_UNK data_02143bf0;
extern M2C_UNK data_02143bfc;
extern void *data_02154a94;
void func_020f0b68(void) {
    s32 var_r5;

    func_020eedd0(0, &data_02143bf0, 0);
    func_020eedd0(0, &data_02143bfc, 0);
    func_020eed08(0, &data_02143bf0, 1);
    func_020eed08(0, &data_02143bfc, 0);
    var_r5 = 0;
    do {
        func_020eee24(0, (u16) (var_r5 + 4), 0);
        var_r5 += 1;
    } while (var_r5 < 0xA);
    func_020eee24(0, 0xEU, 0);
    (*(s32 *) ((s8 *) (data_02154a94) + (0x19C))) = 1;
}
