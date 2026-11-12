/* compiler: 1.2/sp2p3 */
/* func_020980c0 from projets/nintendogs-dachshund/src/auto/func_020980c0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_01ffdb08(M2C_UNK);
extern M2C_UNK func_02027530(M2C_UNK);
extern void func_0209bda0(M2C_UNK, M2C_UNK);
extern void func_0209cbd8(M2C_UNK, M2C_UNK);
extern void func_0209db88(M2C_UNK, M2C_UNK);
extern void func_0209f0f8(M2C_UNK);
extern s32 data_0214b904;
extern M2C_UNK data_02153508;
extern M2C_UNK data_0215362c;
void func_020980c0(s32 arg0) {
    s32 temp_r0;
    s32 var_r5;

    if (data_0214b904 != 0) {
        var_r5 = 0;
    loop_2:
        temp_r0 = func_01ffdb08(var_r5);
        if (temp_r0 != 0) {
            (*(s16 *) ((s8 *) (&data_0215362c) + (0x20))) =
                (s16) (*(s16 *) ((s8 *) ((void *) func_02027530(temp_r0)) + (0xC)));
            (*(s16 *) ((s8 *) (&data_02153508) + (0x24))) = (s16) var_r5;
        } else {
            var_r5 = (s32) (s16) (var_r5 + 1);
            if (var_r5 < 3) {
                goto loop_2;
            }
        }
    }
    (*(u16 *) ((s8 *) (&data_0215362c) + (0x10))) = (u16) (*(u16 *) ((s8 *) (&data_0215362c) + (0xE)));
    func_0209cbd8(0, arg0);
    func_0209bda0(0, arg0);
    func_0209db88(0, arg0);
    func_0209f0f8(arg0);
    (*(s32 *) ((s8 *) (&data_02153508) + (0x1C))) = 1;
}
