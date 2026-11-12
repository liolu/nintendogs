/* compiler: 1.2/sp2p3 */
/* func_0200cbc4 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_0200cbc4.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_01ffdb08(s16);
extern s32 func_0200ccd4();
extern s32 func_02022e14(void *, M2C_UNK);
extern M2C_UNK func_0202707c(s32, M2C_UNK);
extern M2C_UNK func_02027494(s32, void *);
extern s32 func_02028124(void *);
extern M2C_UNK func_02029504(void *);
extern s32 func_02032aac(void *, s16);
extern M2C_UNK func_0203e908(void *, s32);
extern M2C_UNK func_020bbc8c();
void func_0200cbc4(void *arg0) {
    s16 var_r9;
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_0200ccd4();
    if (((*(s16 *) ((s8 *) (arg0) + (0xF0))) != 0x6F) && (func_02022e14(arg0, 0x47) == 0) &&
        (func_02022e14(arg0, 0x46) == 0) && (func_02022e14(arg0, 0x4D) == 0)) {
        func_02029504(arg0);
    }
    var_r9 = 0;
    do {
        if (func_02032aac(arg0, var_r9) != 0) {
            temp_r0 = func_01ffdb08(var_r9);
            if (temp_r0 != 0) {
                func_0202707c(temp_r0, 5);
                func_02027494(temp_r0, arg0 + 0x2A0);
            }
        }
        var_r9 += 1;
    } while ((s32) var_r9 < 3);
    if (temp_r4 >= (s32) (func_02028124(arg0) * 0x10)) {
        return;
    }
    if (func_02022e14(arg0, 0x47) != 0) {
        func_02029504(arg0);
        func_020bbc8c();
    }
    func_0203e908(arg0, 0x47C);
}
