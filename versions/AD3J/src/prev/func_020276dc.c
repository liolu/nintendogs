/* compiler: 1.2/sp2p3  */
/* func_0201dd64 from projets/nintendogs-chihuahua-friends/src/auto/func_0201dd64.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0202ee68(M2C_UNK);
extern void func_020304cc(M2C_UNK);
extern void *data_021554c8;
extern void *data_0214b68c;
void func_020276dc(s32 arg0) {
    s16 temp_r2;
    void *var_r0;

    (*(s16 *) ((s8 *) (arg0) + (0x150))) = 0xC4;
    func_020304cc(arg0);
    func_0202ee68(arg0);
    temp_r2 = (*(s16 *) ((s8 *) (data_021554c8) + (0x7A)));
    if (((s32) temp_r2 < 0) || ((s32) (*(s16 *) ((s8 *) (data_0214b68c) + (0x20))) <= (s32) temp_r2)) {
        var_r0 = ((void *) 0);
    } else {
        var_r0 = (*(void **) ((s8 *) ((data_0214b68c + (temp_r2 * 4))) + (4)));
    }
    if (var_r0 == ((void *) 0)) {
        return;
    }
    if ((*(s8 *) ((s8 *) (arg0) + (0x88))) == (*(s16 *) ((s8 *) (var_r0) + (0x98)))) {
        (*(s16 *) ((s8 *) (arg0) + (0x154))) = 1;
    }
}
