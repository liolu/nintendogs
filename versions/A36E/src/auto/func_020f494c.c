/* compiler: 1.2/sp2p3 */
/* func_020f494c from projets/nintendogs-dachshund/src/auto/func_020f494c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020d9bb4(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *);
extern M2C_UNK func_020e1298();
extern M2C_UNK func_020e12a8();
extern M2C_UNK func_020e12b8();
extern M2C_UNK func_020e12c8();
extern s32 func_020e6eb4();
extern M2C_UNK data_021449f0;
extern M2C_UNK data_02144a04;
extern M2C_UNK data_02144a18;
extern M2C_UNK data_02144a30;
extern M2C_UNK data_02144a48;
extern M2C_UNK data_02144a5c;
extern M2C_UNK data_02144a70;
extern M2C_UNK data_02144a88;
extern M2C_UNK data_02144aa0;
extern M2C_UNK data_02144ab4;
extern M2C_UNK data_02144ac8;
extern M2C_UNK data_02144ae0;
void func_020f494c(M2C_UNK arg0, void *arg1) {
    s32 temp_r0;
    u32 temp_r1;

    temp_r1 = (*(u32 *) ((s8 *) (arg1) + (0x38)));
    switch (temp_r1) {
        case 0:
            break;
        default:
            break;
        case 1:
            func_020d9bb4(arg0, &data_021449f0, &data_02144a04, &data_02144a18, &data_02144a30);
            func_020e12c8();
            (*(s32 *) ((s8 *) (arg1) + (0x3C))) = 0x78;
            break;
        case 2:
            func_020d9bb4(arg0, &data_02144a48, &data_02144a5c, &data_02144a70, &data_02144a88);
            func_020e12b8();
            (*(s32 *) ((s8 *) (arg1) + (0x3C))) = 0x78;
            break;
        case 3:
            func_020d9bb4(arg0, &data_02144aa0, &data_02144ab4, &data_02144ac8, &data_02144ae0);
            temp_r0 = func_020e6eb4();
            switch (temp_r0) {
                case 1:
                case 2:
                    func_020e12a8();
                    break;
                case 3:
                    func_020e1298();
                    break;
            }
            (*(s32 *) ((s8 *) (arg1) + (0x3C))) = 0x78;
            break;
    }
    (*(u32 *) ((s8 *) (arg1) + (0x38))) = 0U;
}
