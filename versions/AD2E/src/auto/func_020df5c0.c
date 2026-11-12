/* compiler: 1.2/sp2p3 */
/* func_020df5c0 from projets/nintendogs-dachshund/src/auto/func_020df5c0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0208de24(u16);
extern M2C_UNK func_0208fd08(u16);
extern M2C_UNK func_020df6f0(void *);
extern M2C_UNK func_020e097c();
extern s32 func_020e2990();
extern M2C_UNK func_020e29bc(M2C_UNK);
extern M2C_UNK func_020e3098(s32);
extern M2C_UNK func_020e3128();
void func_020df5c0(void *arg0, void *arg1) {
    u16 temp_r1;
    u16 temp_r1_2;

    temp_r1 = (*(u16 *) ((s8 *) (arg1) + (2)));
    switch (temp_r1) {
        default:
            break;
        case 2:
        case 3:
            func_020e3128();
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
            func_020e3098((*(s32 *) ((s8 *) (arg0) + (0x1C))));
            break;
        case 6:
            (*(s32 *) ((s8 *) (arg0) + (0x10))) = 1;
            break;
        case 8:
            (*(s32 *) ((s8 *) (arg0) + (0x14))) = 1;
            break;
        case 9:
            func_0208fd08((*(u16 *) ((s8 *) (arg1) + (0x1C))));
            break;
        case 10:
            func_0208de24((*(u16 *) ((s8 *) (arg1) + (0x1C))));
            break;
        case 11:
            (*(s32 *) ((s8 *) (arg0) + (0x18))) = 1;
            break;
        case 1:
            func_020e097c();
            break;
        case 12:
            func_020df6f0(arg1);
            break;
    }
    if ((*(s16 *) ((s8 *) (arg1) + (0))) != 3) {
        return;
    }
    if (func_020e2990() == 0) {
        return;
    }
    (*(s16 *) ((s8 *) (arg1) + (0x44))) = 1;
    func_020e29bc(0);
}
