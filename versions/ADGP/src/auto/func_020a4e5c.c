/* compiler: 1.2/sp2p3 */
/* func_020a4e5c from projets/nintendogs-dachshund/src/auto/func_020a4e5c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02044cb0(M2C_UNK);
extern M2C_UNK func_02044ccc(M2C_UNK);
extern void func_0209b984(void);
extern void func_0208cd20(M2C_UNK);
extern void *data_02159288;
void func_020a4e5c(void) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    if ((s32) (*(s16 *) ((s8 *) (data_02159288) + (0x20))) > 0) {
        do {
            temp_r0 = func_02044ccc(var_r5);
            if (temp_r0 != 0) {
                func_0208cd20(temp_r0);
                func_02044cb0((s32) (s8) var_r5);
            }
            var_r5 = (s32) (s16) (var_r5 + 1);
        } while (var_r5 < (s32) (*(s16 *) ((s8 *) (data_02159288) + (0x20))));
    }
    func_0209b984();
}
