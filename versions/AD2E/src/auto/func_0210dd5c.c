/* compiler: 1.2/sp2p3 */
/* func_0210dd5c from projets/nintendogs-dachshund/src/auto/func_0210dd5c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02007040(void);
extern void func_02066528(void);
extern M2C_UNK func_02066568(void);
extern void func_0207eb80(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020bf6a8(void);
extern M2C_UNK func_020bf6c4(void);
extern void func_020c665c(void);
extern void func_020c66a8(void);
void func_0210dd5c(void) {
    s32 var_r5;

    if (func_02066568() != 0) {
        var_r5 = 0;
    loop_2:
        if ((var_r5 == 0) && (func_020bf6c4() != 0)) {
            var_r5 = 1;
        }
        if ((var_r5 != 0) && (func_020bf6a8() != 0)) {
            func_02066528();
        }
        func_0207eb80(1, 1);
        goto loop_2;
    }
    func_02007040();
    func_020c665c();
    func_020c66a8();
}
