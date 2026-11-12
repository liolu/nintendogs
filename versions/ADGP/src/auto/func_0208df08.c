/* compiler: 1.2/sp2p3 */
/* func_0208df08 from projets/nintendogs-dachshund/src/auto/func_0208df08.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_020038b8(M2C_UNK, M2C_UNK);
extern s32 func_0208ed84(M2C_UNK);
extern M2C_UNK func_0208f4bc(s32, s32);
extern M2C_UNK func_0208f4e8(s32, s32);
extern M2C_UNK func_0208f514(s32, s32);
extern M2C_UNK func_0208f540();
s32 func_0208df08(M2C_UNK arg0, void *arg1) {
    s32 temp_r4;
    u32 var_r7;

    temp_r4 = func_020038b8(arg0, 0x48);
    func_0208f540();
    func_0208f514(temp_r4, (*(s32(**)(M2C_UNK))((s8 *) (arg1) + (4)))(arg0));
    for (var_r7 = 0; var_r7 < (u32) (*(u16 *) ((s8 *) (arg1) + (0))); var_r7 += 1) {
        func_0208f4e8(temp_r4, (*(s32(**)(M2C_UNK, u32))((s8 *) (arg1) + (8)))(arg0, var_r7));
    }
    func_0208f4bc(temp_r4, func_0208ed84(arg0));
    return temp_r4;
}
