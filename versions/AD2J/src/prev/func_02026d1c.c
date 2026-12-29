/* compiler: 1.2/sp2p3  */
/* func_0201d3a4 from projets/nintendogs-chihuahua-friends/src/auto/func_0201d3a4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0202ee68(M2C_UNK);
extern void func_02030544(M2C_UNK);
extern void *data_021554e8;
void func_02026d1c(s32 arg0) {
    s32 var_r2;

    (*(s16 *) ((s8 *) (arg0) + (0x150))) = 0;
    func_02030544(arg0);
    func_0202ee68(arg0);
    var_r2 = -1;
    if ((*(s32 *) ((s8 *) (data_021554e8) + (0xB8))) == 0x1D) {
        var_r2 = (*(s32 *) ((s8 *) (data_021554e8) + (0xE0)));
    }
    switch (var_r2) {
        case 2:
            (*(s32 *) ((s8 *) (arg0) + (0x488))) = 3;
            return;
        case 0:
            (*(s32 *) ((s8 *) (arg0) + (0x488))) = 1;
            return;
        case 1:
            (*(s32 *) ((s8 *) (arg0) + (0x488))) = 2;
            return;
    }
}
