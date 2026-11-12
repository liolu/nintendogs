/* compiler: 1.2/sp2p3 */
/* func_020bba80 from projets/nintendogs-dachshund/src/auto/func_020bba80.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020ce850(void *, void *);
extern M2C_UNK func_020ceb3c(void *, void *);
extern M2C_UNK func_020cebd8(void *, void *);
extern M2C_UNK func_020ced18(void *, void *);
extern M2C_UNK func_020cee60(void *, void *);
extern M2C_UNK func_020cfb70(void *, void *);
extern M2C_UNK func_020cfda0(void *, void *);
extern M2C_UNK func_020d04bc(void *, void *);
extern M2C_UNK func_020d27c8(void *, void *);
extern M2C_UNK func_020d2808(void *, void *);
extern M2C_UNK func_020d28c0(void *, void *);
extern M2C_UNK func_020d29d8(void *, void *);
extern M2C_UNK func_020d3664(void *, void *);
extern M2C_UNK func_020d3938(void *, void *);
extern M2C_UNK func_020d8208(void *, void *);
extern M2C_UNK func_020d82e4(void *, void *);
extern M2C_UNK func_020d8340(void *, void *);
extern M2C_UNK func_020d83a0(void *, void *);
extern M2C_UNK func_020d91e8(void *, void *);
extern M2C_UNK func_020d9214(void *, void *);
extern M2C_UNK func_020d9230(void *, void *);
extern M2C_UNK func_020d9990(void *, void *);
extern M2C_UNK func_0208ea98(void *);
void func_020bba80(void *arg0) {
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
                func_020cfb70(arg0 + 0x88, arg0);
                break;
            case 2:
                func_020ceb3c(arg0 + 0x100, arg0);
                break;
            case 3:
                func_020d04bc(arg0 + 0x108, arg0);
                break;
            case 4:
                func_020ced18(arg0 + 0x144, arg0);
                break;
            case 5:
                func_020d2808(arg0 + 0x1B4, arg0);
                break;
            case 6:
                func_020d29d8(arg0 + 0x1F0, arg0);
                break;
            case 7:
                func_020d3938(arg0 + 0x21C, arg0);
                break;
            case 8:
                func_020d9990(arg0 + 0x27C, arg0);
                break;
            case 9:
                func_020d82e4(arg0 + 0x2C4, arg0);
                break;
            case 10:
                func_020d9214(arg0 + 0x2F0, arg0);
                break;
            case 11:
                func_020d83a0(arg0 + 0x318, arg0);
                break;
        }
    }
    temp_r0_2 = (*(s16 *) ((s8 *) (arg0) + (0x84)));
    switch (temp_r0_2) {
        default:
            break;
        case 1:
            func_020cee60(arg0 + 0x88, arg0);
            break;
        case 2:
            func_020ce850(arg0 + 0x100, arg0);
            break;
        case 3:
            func_020cfda0(arg0 + 0x108, arg0);
            break;
        case 4:
            func_020cebd8(arg0 + 0x144, arg0);
            break;
        case 5:
            func_020d27c8(arg0 + 0x1B4, arg0);
            break;
        case 6:
            func_020d28c0(arg0 + 0x1F0, arg0);
            break;
        case 7:
            func_020d3664(arg0 + 0x21C, arg0);
            break;
        case 8:
            func_020d9230(arg0 + 0x27C, arg0);
            break;
        case 9:
            func_020d8208(arg0 + 0x2C4, arg0);
            break;
        case 10:
            func_020d91e8(arg0 + 0x2F0, arg0);
            break;
        case 11:
            func_020d8340(arg0 + 0x318, arg0);
            break;
    }
    func_0208ea98(arg0);
}
