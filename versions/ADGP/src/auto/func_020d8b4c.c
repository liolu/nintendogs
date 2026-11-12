/* compiler: 1.2/sp2p3 */
/* func_020d8b4c from projets/nintendogs-dachshund/src/auto/func_020d8b4c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020817a0(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 *data_0215bc94;
void func_020d8b4c(s32 arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    if (data_0215bc94 != ((void *) 0)) {
        var_r0 = *data_0215bc94;
    } else {
        var_r0 = 0;
    }
    func_020817a0(var_r0, 0x3A, arg0 + 0xBC);
    if (data_0215bc94 != ((void *) 0)) {
        var_r0_2 = *data_0215bc94;
    } else {
        var_r0_2 = 0;
    }
    func_020817a0(var_r0_2, 0x3B, arg0 + 0xBC);
    if (data_0215bc94 != ((void *) 0)) {
        var_r0_3 = *data_0215bc94;
    } else {
        var_r0_3 = 0;
    }
    func_020817a0(var_r0_3, 0x3C, arg0 + 0xBC);
}
