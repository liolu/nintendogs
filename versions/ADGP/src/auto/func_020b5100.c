/* compiler: 1.2/sp2p3 */
/* func_020b5100 from projets/nintendogs-dachshund/src/auto/func_020b5100.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0209fc38(s32, M2C_UNK, M2C_UNK);
extern M2C_UNK func_02108a28();
extern s32 func_020a4fe4();
extern M2C_UNK func_020ad864(void *, M2C_UNK);
extern M2C_UNK func_020ad930(void *, M2C_UNK);
extern void *data_021592a8;
void func_020b5100(void) {
    s32 temp_r0;

    func_020ad930(data_021592a8, 0x1C);
    func_020ad864(data_021592a8, 0);
    temp_r0 = func_020a4fe4();
    if (temp_r0 >= 0) {
        func_0209fc38(temp_r0, 0x7F, 0);
    }
    func_02108a28();
    (*(s16 *) ((s8 *) (data_021592a8) + (0x68))) = 0;
}
