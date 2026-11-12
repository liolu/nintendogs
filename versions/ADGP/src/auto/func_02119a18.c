/* compiler: 1.2/sp2p3 */
/* func_02119a18 from projets/nintendogs-dachshund/src/auto/func_02119a18.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02112540(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_02112614(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_02112668(s32, u16, s32);
extern M2C_UNK data_0214a930;
extern M2C_UNK data_0214a938;
extern void *data_0215bdfc;
void func_02119a18(void) {
    s32 var_r5;

    func_02112614(0, &data_0214a930, 0);
    func_02112614(0, &data_0214a938, 0);
    func_02112540(0, &data_0214a930, 1);
    func_02112540(0, &data_0214a938, 0);
    var_r5 = 0;
    do {
        func_02112668(0, (u16) (var_r5 + 2), 0);
        var_r5 += 1;
    } while (var_r5 < 0xA);
    func_02112668(0, 0xCU, 0);
    func_02112668(0, 0xDU, 0);
    (*(s32 *) ((s8 *) (data_0215bdfc) + (0x19C))) = 1;
}
