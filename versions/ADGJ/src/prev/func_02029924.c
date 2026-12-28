/* compiler: 1.2/sp2p3  */
/* func_0201ffac from projets/nintendogs-chihuahua-friends/src/auto/func_0201ffac.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0202ee68(M2C_UNK);
extern void func_02030544(M2C_UNK);
extern M2C_UNK func_0203e600(M2C_UNK);
void func_02029924(s32 arg0) {
    (*(s16 *) ((s8 *) (arg0) + (0x150))) = 0x119;
    (*(s16 *) ((s8 *) (arg0) + (0x156))) = (s16) func_0203e600(arg0);
    func_02030544(arg0);
    func_0202ee68(arg0);
}
