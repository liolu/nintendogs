/* compiler: 1.2/sp2p3 */
/* func_02102cac from projets/nintendogs-dachshund/src/auto/func_02102cac.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_021153e8(void *, void *);
extern M2C_UNK func_021156d4(void *, void *);
extern M2C_UNK func_02115770(void *, void *);
extern M2C_UNK func_021158b0(void *, void *);
extern M2C_UNK func_021159f8(void *, void *);
extern M2C_UNK func_021166b0(void *, void *);
extern M2C_UNK func_021168e0(void *, void *);
extern M2C_UNK func_02116ffc(void *, void *);
extern M2C_UNK func_02119300(void *, void *);
extern M2C_UNK func_02119340(void *, void *);
extern M2C_UNK func_021193f8(void *, void *);
extern M2C_UNK func_02119510(void *, void *);
extern M2C_UNK func_0211a19c(void *, void *);
extern M2C_UNK func_0211a470(void *, void *);
extern M2C_UNK func_0211ed60(void *, void *);
extern M2C_UNK func_0211ee3c(void *, void *);
extern M2C_UNK func_0211ee98(void *, void *);
extern M2C_UNK func_0211eef8(void *, void *);
extern M2C_UNK func_0211fd40(void *, void *);
extern M2C_UNK func_0211fd6c(void *, void *);
extern M2C_UNK func_0211fd88(void *, void *);
extern M2C_UNK func_021204d0(void *, void *);
extern M2C_UNK func_0208c3f8(void *);
void func_02102cac(void *arg0) {
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r1;

    temp_r1 = (*(s16 *) ((s8 *) (arg0) + (0x84)));
    if (temp_r1 != (*(s16 *) ((s8 *) (arg0) + (0x82)))) {
        (*(s16 *) ((s8 *) (arg0) + (0x86))) = temp_r1;
        (*(s16 *) ((s8 *) (arg0) + (0x84))) = (s16) (*(s16 *) ((s8 *) (arg0) + (0x82)));
        temp_r0                             = (*(s16 *) ((s8 *) (arg0) + (0x84)));
        switch (temp_r0) {
            default:
                break;
            case 1:
                func_021166b0(arg0 + 0x88, arg0);
                break;
            case 2:
                func_021156d4(arg0 + 0x100, arg0);
                break;
            case 3:
                func_02116ffc(arg0 + 0x108, arg0);
                break;
            case 4:
                func_021158b0(arg0 + 0x144, arg0);
                break;
            case 5:
                func_02119340(arg0 + 0x1B4, arg0);
                break;
            case 6:
                func_02119510(arg0 + 0x1F0, arg0);
                break;
            case 7:
                func_0211a470(arg0 + 0x21C, arg0);
                break;
            case 8:
                func_021204d0(arg0 + 0x27C, arg0);
                break;
            case 9:
                func_0211ee3c(arg0 + 0x2C4, arg0);
                break;
            case 10:
                func_0211fd6c(arg0 + 0x2F0, arg0);
                break;
            case 11:
                func_0211eef8(arg0 + 0x318, arg0);
                break;
        }
    }
    temp_r0_2 = (*(s16 *) ((s8 *) (arg0) + (0x84)));
    switch (temp_r0_2) {
        default:
            break;
        case 1:
            func_021159f8(arg0 + 0x88, arg0);
            break;
        case 2:
            func_021153e8(arg0 + 0x100, arg0);
            break;
        case 3:
            func_021168e0(arg0 + 0x108, arg0);
            break;
        case 4:
            func_02115770(arg0 + 0x144, arg0);
            break;
        case 5:
            func_02119300(arg0 + 0x1B4, arg0);
            break;
        case 6:
            func_021193f8(arg0 + 0x1F0, arg0);
            break;
        case 7:
            func_0211a19c(arg0 + 0x21C, arg0);
            break;
        case 8:
            func_0211fd88(arg0 + 0x27C, arg0);
            break;
        case 9:
            func_0211ed60(arg0 + 0x2C4, arg0);
            break;
        case 10:
            func_0211fd40(arg0 + 0x2F0, arg0);
            break;
        case 11:
            func_0211ee98(arg0 + 0x318, arg0);
            break;
    }
    func_0208c3f8(arg0);
}
