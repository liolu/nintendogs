/* compiler: 1.2/sp2p3 */
/* func_020a869c from projets/nintendogs-dachshund/src/auto/func_020a869c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020038b8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020a86cc(s32, M2C_UNK);
extern s32 data_02159290;
s32 func_020a869c(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020038b8(arg0, 0x5C);
    func_020a86cc(temp_r0, 0);
    data_02159290 = temp_r0;
    return temp_r0;
}
