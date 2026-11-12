/* compiler: 1.2/sp2p3 */
/* func_02118f44 from projets/nintendogs-dachshund/src/auto/func_02118f44.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020fc5f0(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_020fc6e0(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *);
extern M2C_UNK func_02104320();
extern M2C_UNK func_0210436c();
extern M2C_UNK func_021043b8();
extern M2C_UNK data_0214a438;
extern M2C_UNK data_0214a44c;
extern M2C_UNK data_0214a460;
extern M2C_UNK data_0214a478;
extern M2C_UNK data_0214a490;
extern M2C_UNK data_0214a4a4;
extern M2C_UNK data_0214a4b8;
extern M2C_UNK data_0214a4d0;
extern M2C_UNK data_0214a4e8;
extern M2C_UNK data_0214a4fc;
extern M2C_UNK data_0214a510;
extern M2C_UNK data_0214a528;
extern M2C_UNK data_0214a540;
extern M2C_UNK data_0214a554;
extern M2C_UNK data_0214a568;
extern M2C_UNK data_0214a580;
extern void *data_0215bca8;
void func_02118f44(M2C_UNK arg0, void *arg1) {
    s32 temp_r1;
    u32 temp_r0;

    temp_r1 = (*(s32 *) ((s8 *) (arg1) + (0x14)));
    if (temp_r1 > 0) {
        (*(s32 *) ((s8 *) (arg1) + (0x14))) = (s32) (temp_r1 - 1);
        if ((*(s32 *) ((s8 *) (arg1) + (0x14))) == 0) {
            func_020fc5f0(0, 4, 1);
        }
    }
    temp_r0 = (*(u32 *) ((s8 *) (arg1) + (0xC)));
    switch (temp_r0) {
        case 0:
            break;
        default:
            break;
        case 1:
            if ((*(s32 *) ((s8 *) (data_0215bca8) + (0xA8))) == 7) {
                func_020fc6e0(arg0, &data_0214a438, &data_0214a44c, &data_0214a460, &data_0214a478);
            } else {
                func_020fc6e0(arg0, &data_0214a490, &data_0214a4a4, &data_0214a4b8, &data_0214a4d0);
            }
            func_021043b8();
            (*(s32 *) ((s8 *) (arg1) + (0x10))) = 0x1E;
            (*(s32 *) ((s8 *) (arg1) + (0x14))) = 2;
            break;
        case 2:
            func_020fc6e0(arg0, &data_0214a4e8, &data_0214a4fc, &data_0214a510, &data_0214a528);
            func_0210436c();
            (*(s32 *) ((s8 *) (arg1) + (0x10))) = 0x1E;
            (*(s32 *) ((s8 *) (arg1) + (0x14))) = 2;
            break;
        case 3:
            func_020fc6e0(arg0, &data_0214a540, &data_0214a554, &data_0214a568, &data_0214a580);
            func_02104320();
            (*(s32 *) ((s8 *) (arg1) + (0x10))) = 0x1E;
            (*(s32 *) ((s8 *) (arg1) + (0x14))) = 2;
            break;
    }
    (*(u32 *) ((s8 *) (arg1) + (0xC))) = 0U;
}
