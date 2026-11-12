/* compiler: 1.2/sp2p3 */
/* func_02111024 from projets/nintendogs-shiba-friends/src/auto/func_02111024.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_021041d0(void);
extern M2C_UNK func_02110fb0(M2C_UNK);
extern void func_02112668(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_02117d64(M2C_UNK);
void func_02111024(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    if (func_02110fb0(arg0 + 0x1C84) != 0) {
        func_02112668(2, 6, 0);
        return;
    }
    func_021041d0();
    func_02117d64(arg0 + 0xB8);
    func_02117d64(arg0 + 0xD8);
    func_02117d64(arg0 + 0xF8);
}
