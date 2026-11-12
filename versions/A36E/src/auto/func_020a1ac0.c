/* compiler: 1.2/sp2p3 */
/* func_020a1ac0 from projets/nintendogs-dachshund/src/auto/func_020a1ac0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02007040(void);
extern void func_02065b7c(void);
extern M2C_UNK func_02065bbc(void);
extern void func_0207e31c(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0211c794(void);
extern M2C_UNK func_0211c7b0(void);
extern void func_02088e30(void);
extern void func_02088e7c(void);
void func_020a1ac0(void) {
    s32 var_r5;

    if (func_02065bbc() != 0) {
        var_r5 = 0;
    loop_2:
        if ((var_r5 == 0) && (func_0211c7b0() != 0)) {
            var_r5 = 1;
        }
        if ((var_r5 != 0) && (func_0211c794() != 0)) {
            func_02065b7c();
        }
        func_0207e31c(1, 1);
        goto loop_2;
    }
    func_02007040();
    func_02088e30();
    func_02088e7c();
}
