/* compiler: 1.2/sp2p3 */
/* func_020de7b8 from projets/nintendogs-dachshund/src/auto/func_020de7b8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02085758(s32, s32);
extern M2C_UNK func_02085c8c(s32, s32, M2C_UNK, M2C_UNK, s32, s32);
extern s32 data_021534ec;
extern s32 data_02154944;
void func_020de7b8(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, u16 arg4, s32 arg5) {
    u32 temp_r4;
    u32 temp_r5;

    temp_r4 = data_021534ec;
    temp_r5 = (arg1 * 0x1B8) + (data_02154944 + 4);
    func_02085758(temp_r4, 0xE011);
    func_02085c8c(temp_r4, temp_r5 + 0x24, arg2, arg3, (s32) arg4, arg5);
    (*(s32 *) ((s8 *) (temp_r5) + (0x38))) = 1;
}
