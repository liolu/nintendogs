/* compiler: 1.2/sp2p3 */
/* func_020a1b38 from projets/nintendogs-dachshund/src/auto/func_020a1b38.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0204487c(M2C_UNK);
extern M2C_UNK func_02044898(M2C_UNK);
extern void func_02098d04(void);
extern void func_0208a78c(M2C_UNK);
extern void *data_021538b8;
void func_020a1b38(void) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    if ((s32) (*(s16 *) ((s8 *) (data_021538b8) + (0x20))) > 0) {
        do {
            temp_r0 = func_02044898(var_r5);
            if (temp_r0 != 0) {
                func_0208a78c(temp_r0);
                func_0204487c((s32) (s8) var_r5);
            }
            var_r5 = (s32) (s16) (var_r5 + 1);
        } while (var_r5 < (s32) (*(s16 *) ((s8 *) (data_021538b8) + (0x20))));
    }
    func_02098d04();
}
