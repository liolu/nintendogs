/* compiler: 1.2/sp2p3 */
/* func_02105eac from projets/nintendogs-dachshund/src/auto/func_02105eac.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0209f9d8(u16);
extern M2C_UNK func_020a18bc(u16);
extern M2C_UNK func_02105fdc(void *);
extern M2C_UNK func_02107268();
extern s32 func_02109400();
extern M2C_UNK func_0210942c(M2C_UNK);
extern M2C_UNK func_02109b08(s32);
extern M2C_UNK func_02109b98();
void func_02105eac(void *arg0, void *arg1) {
    u16 temp_r1;
    u16 temp_r1_2;

    temp_r1 = (*(u16 *) ((s8 *) (arg1) + (2)));
    switch (temp_r1) {
        default:
            break;
        case 2:
        case 3:
            func_02109b98();
            break;
        case 4:
            temp_r1_2 = (*(u16 *) ((s8 *) (arg1) + (0x12)));
            switch (temp_r1_2) {
                case 1:
                    (*(s32 *) ((s8 *) (arg0) + (0x1C))) = 1;
                    break;
                case 3:
                    (*(s32 *) ((s8 *) (arg0) + (0x1C))) = 2;
                    break;
                case 4:
                    (*(s32 *) ((s8 *) (arg0) + (0x1C))) = 1;
                    break;
                default:
                    (*(s32 *) ((s8 *) (arg0) + (0x1C))) = 0;
                    break;
            }
            func_02109b08((*(s32 *) ((s8 *) (arg0) + (0x1C))));
            break;
        case 6:
            (*(s32 *) ((s8 *) (arg0) + (0x10))) = 1;
            break;
        case 8:
            (*(s32 *) ((s8 *) (arg0) + (0x14))) = 1;
            break;
        case 9:
            func_020a18bc((*(u16 *) ((s8 *) (arg1) + (0x1C))));
            break;
        case 10:
            func_0209f9d8((*(u16 *) ((s8 *) (arg1) + (0x1C))));
            break;
        case 11:
            (*(s32 *) ((s8 *) (arg0) + (0x18))) = 1;
            break;
        case 1:
            func_02107268();
            break;
        case 12:
            func_02105fdc(arg1);
            break;
    }
    if ((*(s16 *) ((s8 *) (arg1) + (0))) != 3) {
        return;
    }
    if (func_02109400() == 0) {
        return;
    }
    (*(s16 *) ((s8 *) (arg1) + (0x44))) = 1;
    func_0210942c(0);
}
