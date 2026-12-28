/* compiler: 1.2/base */
/* func_020aebbc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
    s16 unk_7e;
} Obj;

extern s32 func_020ab9cc(void);
extern void func_02097de0(int a, int b, int c, int d, int e);
extern s32 func_020bd214(int a);
extern s32 func_020afb24(int a);
extern s32 func_020afbd4(int a, int b);
extern s32 func_020af2d0(int a, int b);
extern void func_02093d40(int a);
extern void func_020adbb0(int a, int b);
extern void func_020afba8(int a);
extern void func_020af9e0(void);
extern void func_020adae4(int a, int b);

void func_020aef70(Obj *param_1, u32 param_2) {
    s32 iVar3;
    int flag;

    switch ((s32) param_2) {
        case -1:
            return;
        case 60:
        case 61:
            if (func_020ab9cc() != 0) {
                do {
                    *(s16 *) (((int) param_1) + 0x7c)  = ((s16) param_2);
                    *(s16 *) (((int) param_1) + 0x2e)  = 2;
                    *(s16 *) (((int) param_1) + 0x30)  = 0;
                    *(s16 *) (((int) param_1) + 0x100) = (8);
                } while (0);
                return;
            }
            do {
                *(s16 *) (((int) param_1) + 0x2a) = 1;
                func_02097de0(0, 0x44e, 0, 0, 0);
            } while (0);
            return;
        case 62:
        case 63:
            if (func_020ab9cc() != 0) {
                do {
                    *(s16 *) (((int) param_1) + 0x7c)  = ((s16) param_2);
                    *(s16 *) (((int) param_1) + 0x2e)  = 2;
                    *(s16 *) (((int) param_1) + 0x30)  = 0;
                    *(s16 *) (((int) param_1) + 0x100) = (9);
                } while (0);
                return;
            }
            do {
                *(s16 *) (((int) param_1) + 0x2a) = 1;
                func_02097de0(0, 0x44e, 0, 0, 0);
            } while (0);
            return;
        case 101:
        case 102:
        case 103:
        case 104:
        case 105:
        case 106:
            do {
                *(s16 *) (((int) param_1) + 0x7c)  = ((s16) param_2);
                *(s16 *) (((int) param_1) + 0x2e)  = 2;
                *(s16 *) (((int) param_1) + 0x30)  = 0;
                *(s16 *) (((int) param_1) + 0x100) = (0x14);
            } while (0);
            return;
    }

    if (param_1->unk_7c != -1) {
        iVar3 = func_020bd214(param_1->unk_7c);
        switch (iVar3) {
            case 2:
            case 7:
            case 15:
                func_020afbd4(param_1->unk_7c, 1);
                break;
            case 0:
            case 1:
                func_020afb24((int) param_1);
                break;
        }
    }
    iVar3 = func_020bd214(param_2);
    switch (iVar3) {
        case 5:
            func_02093d40(param_2);
            break;
        case 2:
        case 7:
        case 15:
            func_020afbd4(param_2, -1);
            break;
        case 0:
        case 1:
            iVar3 = func_020af2d0((int) param_1, param_2);
            func_020afbd4(param_2, (s16) (-iVar3));
            break;
    }
    func_020adbb0((int) param_1, 6);
    func_020afba8((int) param_1);
    param_1->unk_7c = (s16) param_2;
    param_1->unk_7e = -1;
    func_020af9e0();
    switch (param_1->unk_7c) {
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
        func_020adae4((int) param_1, 1);
        return;
    }
    func_020adae4((int) param_1, 2);
}
