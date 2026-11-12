/* compiler: 1.2/sp2p3 */
/* func_020817a0 from projets/nintendogs-dachshund/src/auto/func_020817a0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02082b94(void *, s32, M2C_UNK);
extern void *func_02086008(void *);
extern M2C_UNK func_0208604c(void *, void *);
void *func_020817a0(void *arg0, s32 arg1, M2C_UNK arg2) {
    void *temp_r0;
    void *var_r4;

    var_r4 = ((void *) 0);
    if ((*(s32 *) ((s8 *) (arg0) + (0xC))) != 0) {
        temp_r0 = func_02086008(arg0 + 0xC);
        var_r4  = temp_r0;
        func_02082b94(temp_r0, (*(s32 *) ((s8 *) (arg0) + (0x1C))) + (arg1 << 5), arg2);
        func_0208604c(arg0 + 4, var_r4);
        if (((u32) (**(*(s32 ***) ((s8 *) (var_r4) + (0x18))) << 0x11) >> 0x1F) != 0) {
            var_r4 = ((void *) 0);
        }
    }
    return var_r4;
}
