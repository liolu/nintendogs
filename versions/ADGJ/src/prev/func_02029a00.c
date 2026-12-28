/* compiler: 1.2/sp2p3  */
/* func_02020088 from projets/nintendogs-chihuahua-friends/src/auto/func_02020088.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202cf88(void *, M2C_UNK, M2C_UNK);
extern M2C_UNK func_0202ee68(void *);
extern M2C_UNK func_02030544(void *);
extern s16 func_0203e600();
void func_02029a00(void *arg0) {
    (*(s16 *) ((s8 *) (arg0) + (0x150))) = 0x119;
    (*(s16 *) ((s8 *) (arg0) + (0x156))) = func_0203e600(arg0);
    func_02030544(arg0);
    func_0202ee68(arg0);
    func_0202cf88(arg0, 0x32, 1);
}
