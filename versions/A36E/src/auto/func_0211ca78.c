/* compiler: 1.2/sp2p3 */
/* func_0211ca78 from projets/nintendogs-dachshund/src/auto/func_0211ca78.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0206416c(void);
extern void func_0206c260(M2C_UNK, M2C_UNK, M2C_UNK);
extern u16 data_02154b64;
extern M2C_UNK data_02154ba0;
void func_0211ca78(s32 arg0, s32 arg1) {
    func_0206c260(arg1, (s32) &data_02154ba0, 0x40);
    (*(s16 *) ((s8 *) (&data_02154ba0) + (0x18))) = (s16) func_0206416c();
    (*(s16 *) ((s8 *) (&data_02154ba0) + (0x32))) = (s16) arg0;
    data_02154b64 += 1;
    (*(u16 *) ((s8 *) (&data_02154ba0) + (0xC))) = (u16) data_02154b64;
}
