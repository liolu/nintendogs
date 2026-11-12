/* compiler: 1.2/sp2p3 */
/* func_0208ca98 from projets/nintendogs-dachshund/src/auto/func_0208ca98.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02077264(s32, s32);
extern void *func_0207c7d4(void **, void *);
extern void ***data_021534bc;
void func_0208ca98(void) {
    s32 temp_r0;
    s32 temp_r1;
    u16 temp_r2;
    void **temp_r5;
    void *var_r4;

    temp_r5 = *data_021534bc;
    var_r4  = *temp_r5;
    if (var_r4 == ((void *) 0)) {
        return;
    }
    do {
        temp_r0 = (*(s32 *) ((s8 *) (var_r4) + (8)));
        if (temp_r0 != 0) {
            temp_r2 = (*(u16 *) ((s8 *) (var_r4) + (4)));
            if (!(temp_r2 & 1)) {
                temp_r1 = temp_r2 & 2;
                if (temp_r1 == 0) {
                    func_02077264(temp_r0, temp_r1);
                    (*(u16 *) ((s8 *) (var_r4) + (4))) = (u16) ((*(u16 *) ((s8 *) (var_r4) + (4))) | 2);
                }
            }
        }
        var_r4 = func_0207c7d4(temp_r5, var_r4);
    } while (var_r4 != ((void *) 0));
}
