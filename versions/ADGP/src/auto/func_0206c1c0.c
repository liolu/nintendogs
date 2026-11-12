/* compiler: 1.2/sp2p3 */
/* func_020bbf5c from projets/eyeshield-21/src/auto/func_020bbf5c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern s32 data_0213e47c;
extern u32 data_02150d98;
extern void func_0206c8c8(s32, u32, u32, u32, void *, s32);
extern void func_0206cff4(u32, u32, u32);
void func_0206c1c0(u32 arg0, u32 arg1) {
    u32 v = data_02150d98;
    s32 h = data_0213e47c;
    if (h != -1) {
        func_0206c8c8(h, arg0, v, arg1, 0, 0);
        return;
    }
    func_0206cff4(arg0, v, arg1);
}
