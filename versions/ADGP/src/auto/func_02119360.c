/* compiler: 1.2/sp2p3 */
/* func_02119360 from projets/nintendogs-dachshund/src/auto/func_02119360.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0210e9b4(M2C_UNK, M2C_UNK);
extern void func_02112668(s32, s32, s32);
extern void func_02112d44(s32, s32);
extern void func_02112da0(M2C_UNK, M2C_UNK);
extern void func_02112f60(s32, s32);
extern void func_02112f94(M2C_UNK, M2C_UNK);
extern void func_02117970(s32, s32, s32, s32, u16, u16, s32, s16, s16, s16, s16);
extern void func_02119490(void);
extern M2C_UNK data_0214a5b8;
extern M2C_UNK data_0214a5cc;
extern M2C_UNK data_0214a5e0;
extern M2C_UNK data_0214a5f4;
void func_02119360(s32 arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    (*(s32 *) ((s8 *) (arg0) + (4)))    = 0;
    (*(s32 *) ((s8 *) (arg0) + (0)))    = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x44))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x48))) = 0;
    temp_r5                             = func_0210e9b4(9, (s32) &data_0214a5b8);
    temp_r7                             = func_0210e9b4(9, (s32) &data_0214a5cc);
    temp_r6                             = func_0210e9b4(9, (s32) &data_0214a5e0);
    temp_r5_2                           = func_0210e9b4(9, (s32) &data_0214a5f4);
    func_02112f60(0, temp_r5);
    func_02112f94(0, temp_r7);
    func_02112da0(0, temp_r6);
    func_02112d44(0, temp_r5_2);
    func_02117970(arg0 + 8, 2, 0xFFFF, 0, 0U, 0U, 0, 0, 0, 0xA, 0xA);
    (*(void (**)())((s8 *) (arg0) + (0x34))) = func_02119490;
    func_02112668(0, 0, 0);
    func_02112668(0, 3, 0);
    func_02112668(0, 1, 0);
    func_02112668(0, 2, 0);
}
