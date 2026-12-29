/* compiler: 1.2/sp2p3  */
/* func_0208f4e0 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_0208f4e0.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_02003844(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020ca4b8(void *, M2C_UNK, M2C_UNK);
extern s32 func_02104864();
extern M2C_UNK func_02008288(M2C_UNK);
extern M2C_UNK func_020084d0(u16);
extern void *data_021554ac;
extern u16 *data_021554b0;
void *func_020ca43c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = func_02003844(arg0, 0x28);
    func_020ca4b8(temp_r0, arg1, arg2);
    if ((*data_021554b0 == 0xD) && (func_02104864() == 0)) {
        func_02008288(0);
    } else {
        func_020084d0((*(u16 *) ((s8 *) (temp_r0) + (6))));
    }
    data_021554ac = temp_r0;
    return temp_r0;
}
