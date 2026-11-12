/* compiler: 1.2/sp2p3 */
/* func_020f5580 from projets/nintendogs-dachshund/src/auto/func_020f5580.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020d9acc(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_020d9bb4(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *);
extern M2C_UNK func_020e12d8();
extern M2C_UNK func_020e1324();
extern M2C_UNK func_020e1370();
extern M2C_UNK data_02144cb8;
extern M2C_UNK data_02144ccc;
extern M2C_UNK data_02144ce0;
extern M2C_UNK data_02144cf8;
extern M2C_UNK data_02144d10;
extern M2C_UNK data_02144d24;
extern M2C_UNK data_02144d38;
extern M2C_UNK data_02144d50;
extern M2C_UNK data_02144d68;
extern M2C_UNK data_02144d7c;
extern M2C_UNK data_02144d90;
extern M2C_UNK data_02144da8;
extern M2C_UNK data_02144dc0;
extern M2C_UNK data_02144dd4;
extern M2C_UNK data_02144de8;
extern M2C_UNK data_02144e00;
extern void *data_02154940;
void func_020f5580(M2C_UNK arg0, void *arg1) {
    s32 temp_r1;
    u32 temp_r0;

    temp_r1 = (*(s32 *) ((s8 *) (arg1) + (0x14)));
    if (temp_r1 > 0) {
        (*(s32 *) ((s8 *) (arg1) + (0x14))) = (s32) (temp_r1 - 1);
        if ((*(s32 *) ((s8 *) (arg1) + (0x14))) == 0) {
            func_020d9acc(0, 4, 1);
        }
    }
    temp_r0 = (*(u32 *) ((s8 *) (arg1) + (0xC)));
    switch (temp_r0) {
        case 0:
            break;
        default:
            break;
        case 1:
            if ((*(s32 *) ((s8 *) (data_02154940) + (0xA8))) == 7) {
                func_020d9bb4(arg0, &data_02144cb8, &data_02144ccc, &data_02144ce0, &data_02144cf8);
            } else {
                func_020d9bb4(arg0, &data_02144d10, &data_02144d24, &data_02144d38, &data_02144d50);
            }
            func_020e1370();
            (*(s32 *) ((s8 *) (arg1) + (0x10))) = 0x1E;
            (*(s32 *) ((s8 *) (arg1) + (0x14))) = 2;
            break;
        case 2:
            func_020d9bb4(arg0, &data_02144d68, &data_02144d7c, &data_02144d90, &data_02144da8);
            func_020e1324();
            (*(s32 *) ((s8 *) (arg1) + (0x10))) = 0x1E;
            (*(s32 *) ((s8 *) (arg1) + (0x14))) = 2;
            break;
        case 3:
            func_020d9bb4(arg0, &data_02144dc0, &data_02144dd4, &data_02144de8, &data_02144e00);
            func_020e12d8();
            (*(s32 *) ((s8 *) (arg1) + (0x10))) = 0x1E;
            (*(s32 *) ((s8 *) (arg1) + (0x14))) = 2;
            break;
    }
    (*(u32 *) ((s8 *) (arg1) + (0xC))) = 0U;
}
