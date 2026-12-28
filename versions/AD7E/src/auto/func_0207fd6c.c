/* compiler: 1.2/sp2p3 */
/* func_0200923c from code-lyoko/src/auto/func_0200923c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207fd28(s32);
extern M2C_UNK func_02080204(void *, M2C_UNK (*)(s32));
extern M2C_UNK func_020802b4(void *);
extern s32 data_02156374;
void func_0207fd6c(void *arg0, s32 arg1) {
    if (data_02156374 != 0) {
        func_02080204(arg0, func_0207fd28);
        (*(s32 *) ((s8 *) (arg0) + (4)))    = arg1;
        (*(s32 *) ((s8 *) (arg0) + (0)))    = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) | 0x80);
        (*(s32 *) ((s8 *) (arg0) + (0x64))) = 1;
        func_020802b4(arg0);
        return;
    }
    func_0207fd28(arg1);
}
