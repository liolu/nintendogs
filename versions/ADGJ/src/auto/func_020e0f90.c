/* compiler: 1.2/sp2p3 */
/* compiler: 1.2/sp2p3  */
/* func_020e0f90 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_020e0f90.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020ea240();
extern s32 func_020ef630(M2C_UNK, M2C_UNK *);
extern M2C_UNK func_020ef708(M2C_UNK);
extern M2C_UNK func_020f374c(M2C_UNK, s32);
extern M2C_UNK func_020f37a8(M2C_UNK, s32);
extern M2C_UNK func_020f3964(M2C_UNK, s32);
extern M2C_UNK func_020f3998(M2C_UNK, s32);
extern M2C_UNK func_020f82d8(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32);
extern M2C_UNK func_020f8570(void *);
extern M2C_UNK func_020f8818(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32);
extern M2C_UNK data_0213e38c;
extern M2C_UNK data_0213e394;
extern M2C_UNK data_0213e39c;
extern M2C_UNK data_0213e3a4;
extern M2C_UNK data_0213e3ac;
extern M2C_UNK data_0213e434;
extern M2C_UNK data_0213e444;
extern M2C_UNK data_0213e454;
extern M2C_UNK data_0213e470;
extern void *data_021554e8;
void func_020e0f90(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    (*(s32 *) ((s8 *) (arg0) + (0)))     = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x1D0))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x1D4))) = 0x1000;
    func_020ef708(0xD);
    temp_r5   = func_020ef630(0xD, &data_0213e434);
    temp_r7   = func_020ef630(0xD, &data_0213e444);
    temp_r6   = func_020ef630(0xD, &data_0213e454);
    temp_r5_2 = func_020ef630(0xD, &data_0213e470);
    func_020f3964(2, temp_r5);
    func_020f3998(2, temp_r7);
    func_020f37a8(2, temp_r6);
    func_020f374c(2, temp_r5_2);
    func_020f82d8(arg0 + 4, 2, 0, 1, 2, 3, 0, 0, 0, 0xA, 5);
    func_020f82d8(arg0 + 0x40, 2, 1, 1, 4, 5, 0, 0, 0, 0xA, 5);
    func_020f82d8(arg0 + 0x7C, 2, 2, 1, 6, 7, 0, 0, 0, 0xA, 5);
    func_020f82d8(arg0 + 0xB8, 2, 3, 1, 8, 9, 0, 0, 0, 0xA, 5);
    func_020f82d8(arg0 + 0xF4, 2, 4, 1, 0xA, 0xB, 0, 0, 0, 0xA, 5);
    func_020f8818(arg0 + 0x130, 2, &data_0213e394, 0, 0x80, 0x6B, 0x10);
    func_020f8818(arg0 + 0x150, 2, &data_0213e38c, 1, 0x80, 0x6B, 0x10);
    func_020f8818(arg0 + 0x170, 2, &data_0213e3a4, 2, 0x80, 0x6B, 0x10);
    func_020f8818(arg0 + 0x190, 2, &data_0213e3ac, 3, 0x80, 0x6B, 0x10);
    func_020f8818(arg0 + 0x1B0, 2, &data_0213e39c, 4, 0x120, 0x95, 0x10);
    func_020f8570(arg0 + 0x130);
    func_020f8570(arg0 + 0x150);
    func_020f8570(arg0 + 0x170);
    func_020f8570(arg0 + 0x190);
    func_020f8570(arg0 + 0x1B0);
    (*(s32 *) ((s8 *) (data_021554e8) + (0x950)))  = 6;
    (*(s32 *) ((s8 *) (data_021554e8) + (0x352c))) = 6;
    func_020ea240();
}
