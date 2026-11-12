/* compiler: 1.2/sp2p3 */
/* func_020f599c from projets/nintendogs-dachshund/src/auto/func_020f599c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020eb1dc(M2C_UNK, M2C_UNK);
extern void func_020eee24(s32, s32, s32);
extern void func_020ef4a4(s32, s32);
extern void func_020ef4f8(M2C_UNK, M2C_UNK);
extern void func_020ef69c(s32, s32);
extern void func_020ef6c8(M2C_UNK, M2C_UNK);
extern void func_020f3fb0(s32, s32, s32, s32, u16, u16, s32, s16, s16, s16, s16);
extern void func_020f5acc(void);
extern M2C_UNK data_02144e38;
extern M2C_UNK data_02144e4c;
extern M2C_UNK data_02144e60;
extern M2C_UNK data_02144e74;
void func_020f599c(s32 arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    (*(s32 *) ((s8 *) (arg0) + (4)))    = 0;
    (*(s32 *) ((s8 *) (arg0) + (0)))    = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x44))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x48))) = 0;
    temp_r5                             = func_020eb1dc(9, (s32) &data_02144e38);
    temp_r7                             = func_020eb1dc(9, (s32) &data_02144e4c);
    temp_r6                             = func_020eb1dc(9, (s32) &data_02144e60);
    temp_r5_2                           = func_020eb1dc(9, (s32) &data_02144e74);
    func_020ef69c(0, temp_r5);
    func_020ef6c8(0, temp_r7);
    func_020ef4f8(0, temp_r6);
    func_020ef4a4(0, temp_r5_2);
    func_020f3fb0(arg0 + 8, 2, 0xFFFF, 0, 0U, 0U, 0, 0, 0, 0xA, 0xA);
    (*(void (**)())((s8 *) (arg0) + (0x34))) = func_020f5acc;
    func_020eee24(0, 0, 0);
    func_020eee24(0, 3, 0);
    func_020eee24(0, 1, 0);
    func_020eee24(0, 2, 0);
}
