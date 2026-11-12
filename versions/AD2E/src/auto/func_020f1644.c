/* compiler: 1.2/sp2p3 */
/* func_020f1644 from projets/nintendogs-dachshund/src/auto/func_020f1644.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020d6158(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *);
extern M2C_UNK func_020dd9f4();
extern M2C_UNK func_020dda04();
extern M2C_UNK func_020dda14();
extern M2C_UNK func_020dda24();
extern s32 func_020e3b08();
extern M2C_UNK data_02146d2c;
extern M2C_UNK data_02146d40;
extern M2C_UNK data_02146d54;
extern M2C_UNK data_02146d6c;
extern M2C_UNK data_02146d84;
extern M2C_UNK data_02146d98;
extern M2C_UNK data_02146dac;
extern M2C_UNK data_02146dc4;
extern M2C_UNK data_02146ddc;
extern M2C_UNK data_02146df0;
extern M2C_UNK data_02146e04;
extern M2C_UNK data_02146e1c;
void func_020f1644(M2C_UNK arg0, void *arg1) {
    s32 temp_r0;
    u32 temp_r1;

    temp_r1 = (*(u32 *) ((s8 *) (arg1) + (0x38)));
    switch (temp_r1) {
        case 0:
            break;
        default:
            break;
        case 1:
            func_020d6158(arg0, &data_02146d2c, &data_02146d40, &data_02146d54, &data_02146d6c);
            func_020dda24();
            (*(s32 *) ((s8 *) (arg1) + (0x3C))) = 0x78;
            break;
        case 2:
            func_020d6158(arg0, &data_02146d84, &data_02146d98, &data_02146dac, &data_02146dc4);
            func_020dda14();
            (*(s32 *) ((s8 *) (arg1) + (0x3C))) = 0x78;
            break;
        case 3:
            func_020d6158(arg0, &data_02146ddc, &data_02146df0, &data_02146e04, &data_02146e1c);
            temp_r0 = func_020e3b08();
            switch (temp_r0) {
                case 1:
                case 2:
                    func_020dda04();
                    break;
                case 3:
                    func_020dd9f4();
                    break;
            }
            (*(s32 *) ((s8 *) (arg1) + (0x3C))) = 0x78;
            break;
    }
    (*(u32 *) ((s8 *) (arg1) + (0x38))) = 0U;
}
