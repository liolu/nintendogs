/* compiler: 1.2/sp2p3  */
/* func_0200cb24 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_0200cb24.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_01ffda04(s16);
extern s32 func_020165ac();
extern s32 func_0202c748(void *, M2C_UNK);
extern M2C_UNK func_020309bc(s32, M2C_UNK);
extern M2C_UNK func_02030dd4(s32, void *);
extern s32 func_02031a64(void *);
extern M2C_UNK func_02032b7c(void *);
extern s32 func_0203c008(void *, s16);
extern M2C_UNK func_02047c30(void *, s32);
extern M2C_UNK func_0206b37c();
void func_0201649c(void *arg0) {
    s16 var_r9;
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_020165ac();
    if (((*(s16 *) ((s8 *) (arg0) + (0xF0))) != 0x6F) && (func_0202c748(arg0, 0x47) == 0) &&
        (func_0202c748(arg0, 0x46) == 0) && (func_0202c748(arg0, 0x4D) == 0)) {
        func_02032b7c(arg0);
    }
    var_r9 = 0;
    do {
        if (func_0203c008(arg0, var_r9) != 0) {
            temp_r0 = func_01ffda04(var_r9);
            if (temp_r0 != 0) {
                func_020309bc(temp_r0, 5);
                func_02030dd4(temp_r0, arg0 + 0x2A0);
            }
        }
        var_r9 += 1;
    } while ((s32) var_r9 < 3);
    if (temp_r4 >= (s32) (func_02031a64(arg0) * 0x10)) {
        return;
    }
    if (func_0202c748(arg0, 0x47) != 0) {
        func_02032b7c(arg0);
        func_0206b37c();
    }
    func_02047c30(arg0, 0x47B);
}
