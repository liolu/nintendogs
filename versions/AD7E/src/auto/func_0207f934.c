/* compiler: 1.2/sp2p3 */
/* func_02008e04 from code-lyoko/src/auto/func_02008e04.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0208134c();
extern M2C_UNK func_02081360();
extern s32 data_02156378;
s32 func_0207f934(void) {
    M2C_UNK m2c_irq;
    s32 var_r4;

    m2c_irq = func_0208134c();
    var_r4  = 0;
    if (data_02156378 != 0) {
        var_r4 = data_02156378;
        data_02156378 -= 1;
    }
    func_02081360(m2c_irq);
    return var_r4;
}
