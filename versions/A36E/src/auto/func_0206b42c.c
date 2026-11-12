/* compiler: 1.2/sp2p3 */
/* func_020bbf5c from projets/eyeshield-21/src/auto/func_020bbf5c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern s32 data_0213b0fc;
extern u32 data_0214d318;
extern void func_0206bb34(s32, u32, u32, u32, void *, s32);
extern void func_0206c260(u32, u32, u32);
void func_0206b42c(u32 arg0, u32 arg1) {
    u32 v = data_0214d318;
    s32 h = data_0213b0fc;
    if (h != -1) {
        func_0206bb34(h, arg0, v, arg1, 0, 0);
        return;
    }
    func_0206c260(arg0, v, arg1);
}
