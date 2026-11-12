/* compiler: 1.2/sp2p3 */
/* func_0209ac70 from projets/nintendogs-dachshund/src/auto/func_0209ac70.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_01ffdb08(M2C_UNK);
extern M2C_UNK func_02027540(M2C_UNK);
extern void func_0209eb10(M2C_UNK, M2C_UNK);
extern void func_0209f948(M2C_UNK, M2C_UNK);
extern void func_020a08f8(M2C_UNK, M2C_UNK);
extern void func_020a1e84(M2C_UNK);
extern s32 data_0214f384;
extern M2C_UNK data_02158ed8;
extern M2C_UNK data_02158ffc;
void func_0209ac70(s32 arg0) {
    s32 temp_r0;
    s32 var_r5;

    if (data_0214f384 != 0) {
        var_r5 = 0;
    loop_2:
        temp_r0 = func_01ffdb08(var_r5);
        if (temp_r0 != 0) {
            (*(s16 *) ((s8 *) (&data_02158ffc) + (0x20))) =
                (s16) (*(s16 *) ((s8 *) ((void *) func_02027540(temp_r0)) + (0xC)));
            (*(s16 *) ((s8 *) (&data_02158ed8) + (0x24))) = (s16) var_r5;
        } else {
            var_r5 = (s32) (s16) (var_r5 + 1);
            if (var_r5 < 3) {
                goto loop_2;
            }
        }
    }
    (*(u16 *) ((s8 *) (&data_02158ffc) + (0x10))) = (u16) (*(u16 *) ((s8 *) (&data_02158ffc) + (0xE)));
    func_0209f948(0, arg0);
    func_0209eb10(0, arg0);
    func_020a08f8(0, arg0);
    func_020a1e84(arg0);
    (*(s32 *) ((s8 *) (&data_02158ed8) + (0x1C))) = 1;
}
