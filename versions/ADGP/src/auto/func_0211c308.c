/* compiler: 1.2/sp2p3 */
/* func_0211c308 from projets/nintendogs-dachshund/src/auto/func_0211c308.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020fcfa4(void);
extern void func_02111a0c(void);
extern M2C_UNK func_02111a28(void);
extern void func_02112668(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_02112688(M2C_UNK, M2C_UNK, M2C_UNK);
extern void *data_0215bca8;
void func_0211c308(s32 arg0) {
    s32 temp_r0;

    if ((*(s32 *) ((s8 *) (arg0) + (8))) != 0) {
        (*(s32 *) ((s8 *) (arg0) + (0xC))) = 6;
        func_02112688(2, 0, 0);
        func_02112688(2, 2, 0);
        func_02112668(2, 0, 1);
        func_02112668(2, 2, 1);
        func_020fcfa4();
        return;
    }
    if (((*(s32 *) ((s8 *) (data_0215bca8) + (0xBC))) == 0x17) && (func_02111a28() == 0)) {
        return;
    }
    func_02111a0c();
    func_02112668(2, 2, 1);
    temp_r0 = (*(s32 *) ((s8 *) (arg0) + (0xC)));
    switch (temp_r0) {
        case 0:
            (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) + 1);
            if ((s32) (*(s32 *) ((s8 *) (arg0) + (0))) <= 0x10) {
                return;
            }
            func_02112688(2, 2, 0);
            func_02112688(2, 0, 1);
            func_02112668(2, 0, 1);
            (*(s32 *) ((s8 *) (arg0) + (0)))   = 0;
            (*(s32 *) ((s8 *) (arg0) + (0xC))) = 1;
            return;
        case 1:
            (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) + 1);
            if ((s32) (*(s32 *) ((s8 *) (arg0) + (0))) <= 0x10) {
                return;
            }
            func_02112688(2, 0, 0);
            (*(s32 *) ((s8 *) (arg0) + (0)))   = 0;
            (*(s32 *) ((s8 *) (arg0) + (0xC))) = 2;
            func_020fcfa4();
            return;
    }
}
