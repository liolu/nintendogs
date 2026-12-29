/* compiler: 1.2/sp2p3  */
/* func_02080b48 from projets/nintendogs-chihuahua-friends/src/auto/func_02080b48.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020aff54();
extern M2C_UNK func_020b055c(M2C_UNK, s32);
extern M2C_UNK func_020b0570(M2C_UNK, s32);
extern s32 func_020b0584(M2C_UNK);
extern s32 func_020b066c(M2C_UNK);
extern M2C_UNK func_020b097c(s32);
extern s32 data_02155330;
void func_020b07bc(void) {
    func_020b0570(2, func_020b066c(2));
    func_020b055c(2, func_020b0584(2));
    if ((data_02155330 != 0) && ((func_020aff54() & 3) != 1)) {
        return;
    }
    func_020b097c(0x0200002B);
}
