/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02118168 from projets/nintendogs-shiba-friends/src/donor/func_02118168.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern s32 func_02114c08(void);
extern void func_020d2c64(int a, int b, int c, int d, int e);
extern s32 func_020a6b10(int a);
extern s32 func_02118d1c(int a);
extern s32 func_02118dcc(int a, int b);
extern s32 func_021184c8(int a, int b);
extern void func_020cecb0(int a);
extern void func_02116dec(int a, int b);
extern void func_02118da0(int a);
extern void func_02118bd8(void);
extern void func_02116d20(int a, int b);
void func_02118168(int param_1, u32 param_2) {
    s32 iVar3;
    int flag;

    switch ((s32) param_2) {
        case -1:
            return;
        case 60:
        case 61:
            if (func_02114c08() != 0) {
                do {
                    *(s16 *) ((param_1) + 0x7c)  = ((s16) param_2);
                    *(s16 *) ((param_1) + 0x2e)  = 2;
                    *(s16 *) ((param_1) + 0x30)  = 0;
                    *(s16 *) ((param_1) + 0x100) = (8);
                } while (0);
                return;
            }
            do {
                *(s16 *) ((param_1) + 0x2a) = 1;
                func_020d2c64(0, 0x44e, 0, 0, 0);
            } while (0);
            return;
        case 62:
        case 63:
            if (func_02114c08() != 0) {
                do {
                    *(s16 *) ((param_1) + 0x7c)  = ((s16) param_2);
                    *(s16 *) ((param_1) + 0x2e)  = 2;
                    *(s16 *) ((param_1) + 0x30)  = 0;
                    *(s16 *) ((param_1) + 0x100) = (9);
                } while (0);
                return;
            }
            do {
                *(s16 *) ((param_1) + 0x2a) = 1;
                func_020d2c64(0, 0x44e, 0, 0, 0);
            } while (0);
            return;
        case 101:
        case 102:
        case 103:
        case 104:
        case 105:
        case 106:
            do {
                *(s16 *) ((param_1) + 0x7c)  = ((s16) param_2);
                *(s16 *) ((param_1) + 0x2e)  = 2;
                *(s16 *) ((param_1) + 0x30)  = 0;
                *(s16 *) ((param_1) + 0x100) = (0x14);
            } while (0);
            return;
    }

    if (*(s16 *) (param_1 + 0x7c) != -1) {
        iVar3 = func_020a6b10(*(s16 *) (param_1 + 0x7c));
        switch (iVar3) {
            case 2:
            case 7:
            case 15:
                func_02118dcc(*(s16 *) (param_1 + 0x7c), 1);
                break;
            case 0:
            case 1:
                func_02118d1c(param_1);
                break;
        }
    }
    iVar3 = func_020a6b10(param_2);
    switch (iVar3) {
        case 5:
            func_020cecb0(param_2);
            break;
        case 2:
        case 7:
        case 15:
            func_02118dcc(param_2, -1);
            break;
        case 0:
        case 1:
            iVar3 = func_021184c8(param_1, param_2);
            func_02118dcc(param_2, (s16) (-iVar3));
            break;
    }
    func_02116dec(param_1, 6);
    func_02118da0(param_1);
    *(s16 *) (param_1 + 0x7c) = (s16) param_2;
    *(s16 *) (param_1 + 0x7e) = -1;
    func_02118bd8();
    switch (*(s16 *) (param_1 + 0x7c)) {
        case 79:
        case 80:
        case 81:
        case 82:
        case 83:
        case 84:
        case 85:
        case 86:
        case 87:
        case 88:
        case 89:
        case 90:
        case 91:
        case 92:
        case 93:
        case 94:
        case 95:
        case 96:
        case 97:
        case 98:
        case 99:
        case 100:
            flag = 0;
            break;
        default:
            flag = 1;
            break;
    }
    if (flag) {
        func_02116d20(param_1, 1);
        return;
    }
    func_02116d20(param_1, 2);
}
