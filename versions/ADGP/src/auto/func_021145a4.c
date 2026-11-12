/* compiler: 1.2/sp2p3 */
/* func_021145a4 from projets/nintendogs-dachshund/src/auto/func_021145a4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02112540(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_02112614(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_02112668(s32, u16, s32);
extern M2C_UNK data_02149370;
extern M2C_UNK data_0214937c;
void func_021145a4(void) {
    s32 var_r5;
    s32 var_r5_2;

    if (((s32) (*(u16 *) 0x04000304 & 0x8000) >> 0xF) == 0) {
        func_02112614(0, &data_02149370, 0);
        func_02112614(0, &data_0214937c, 0);
        func_02112540(0, &data_02149370, 1);
        func_02112540(0, &data_0214937c, 0);
        var_r5 = 0;
        do {
            func_02112668(0, (u16) (var_r5 + 4), 0);
            var_r5 += 1;
        } while (var_r5 < 0xA);
        func_02112668(0, 0xEU, 0);
        return;
    }
    func_02112614(0, &data_02149370, 1);
    func_02112614(0, &data_0214937c, 1);
    func_02112540(0, &data_02149370, 1);
    func_02112540(0, &data_0214937c, 0);
    var_r5_2 = 0;
    do {
        func_02112668(0, (u16) (var_r5_2 + 4), 0);
        var_r5_2 += 1;
    } while (var_r5_2 < 0xA);
    func_02112668(0, 0xEU, 0);
}
