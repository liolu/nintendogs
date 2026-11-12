/* compiler: 1.2/sp2p3 */
/* func_02118310 from projets/nintendogs-dachshund/src/auto/func_02118310.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020fc6e0(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *);
extern M2C_UNK func_021042e0();
extern M2C_UNK func_021042f0();
extern M2C_UNK func_02104300();
extern M2C_UNK func_02104310();
extern s32 func_0210a578();
extern M2C_UNK data_0214a170;
extern M2C_UNK data_0214a184;
extern M2C_UNK data_0214a198;
extern M2C_UNK data_0214a1b0;
extern M2C_UNK data_0214a1c8;
extern M2C_UNK data_0214a1dc;
extern M2C_UNK data_0214a1f0;
extern M2C_UNK data_0214a208;
extern M2C_UNK data_0214a220;
extern M2C_UNK data_0214a234;
extern M2C_UNK data_0214a248;
extern M2C_UNK data_0214a260;
void func_02118310(M2C_UNK arg0, void *arg1) {
    s32 temp_r0;
    u32 temp_r1;

    temp_r1 = (*(u32 *) ((s8 *) (arg1) + (0x38)));
    switch (temp_r1) {
        case 0:
            break;
        default:
            break;
        case 1:
            func_020fc6e0(arg0, &data_0214a170, &data_0214a184, &data_0214a198, &data_0214a1b0);
            func_02104310();
            (*(s32 *) ((s8 *) (arg1) + (0x3C))) = 0x78;
            break;
        case 2:
            func_020fc6e0(arg0, &data_0214a1c8, &data_0214a1dc, &data_0214a1f0, &data_0214a208);
            func_02104300();
            (*(s32 *) ((s8 *) (arg1) + (0x3C))) = 0x78;
            break;
        case 3:
            func_020fc6e0(arg0, &data_0214a220, &data_0214a234, &data_0214a248, &data_0214a260);
            temp_r0 = func_0210a578();
            switch (temp_r0) {
                case 1:
                case 2:
                    func_021042f0();
                    break;
                case 3:
                    func_021042e0();
                    break;
            }
            (*(s32 *) ((s8 *) (arg1) + (0x3C))) = 0x78;
            break;
    }
    (*(u32 *) ((s8 *) (arg1) + (0x38))) = 0U;
}
