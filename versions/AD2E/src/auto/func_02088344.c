/* compiler: 1.2/sp2p3 */
/* func_020548e4 from projets/children-of-mana/src/auto/func_020548e4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02088468();
extern s32 data_021541b8;
void func_02088344(s32 arg0) {
    if (data_021541b8 != 0) {
        return;
    }
    data_021541b8 = 1;
    func_02088468(arg0);
}
