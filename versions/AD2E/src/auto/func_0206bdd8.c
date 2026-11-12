/* compiler: 1.2/sp2p3 */
/* func_020bbf5c from projets/eyeshield-21/src/auto/func_020bbf5c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern s32 data_0213cadc;
extern u32 data_0214f498;
extern void func_0206c4e0(s32, u32, u32, u32, void *, s32);
extern void func_0206cc0c(u32, u32, u32);
void func_0206bdd8(u32 arg0, u32 arg1) {
    u32 v = data_0214f498;
    s32 h = data_0213cadc;
    if (h != -1) {
        func_0206c4e0(h, arg0, v, arg1, 0, 0);
        return;
    }
    func_0206cc0c(arg0, v, arg1);
}
