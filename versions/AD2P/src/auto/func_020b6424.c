/* compiler: 1.2/base */
/* func_020cc7c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    u8 unk_04[0x1c];
    s16 unk_20;
    s16 unk_22;
    s16 unk_24;
    s16 unk_26;
    s16 unk_28;
    s16 unk_2a;
    s16 unk_2c;
    u8 unk_2e[0xe];
    s16 unk_3c;
    s16 unk_3e;
    s16 unk_40;
} Obj;

extern void func_020b6700(int p, int a, int b);
extern void func_0210875c(void *a, int b);
extern void func_020b65d0(int p, int a, int b);
extern void func_02108680(int a, int b);
extern void func_021085b4(void);
extern void func_02107fd4(int a);

void func_020b6424(Obj *param_1) {
    s32 iVar1;
    s16 *tab;

    tab             = (s16 *) data_021326b8;
    param_1->unk_02 = *(s16 *) ((u8 *) tab + param_1->unk_20 * 6 + 4);
    param_1->unk_22 = 0;
    param_1->unk_24 = 0;
    param_1->unk_26 = 0;
    param_1->unk_28 = 0;
    param_1->unk_2a = 0;
    switch (param_1->unk_20) {
        case 0:
            func_020b6700((int) param_1, 2, *(s16 *) data_02159288);
            func_0210875c((void *) ((int) param_1 + 0x30), param_1->unk_2c);
            break;
        case 1:
            func_020b65d0((int) param_1, 0, *(s16 *) data_02159288);
            iVar1 = param_1->unk_3c;
            func_02108680(param_1->unk_3e, (s16) (iVar1 / 60));
            break;
        case 2:
            func_020b6700((int) param_1, 3, *(s16 *) data_02159288);
            func_0210875c((void *) ((int) param_1 + 0x30), param_1->unk_2c);
            break;
        case 3:
            func_020b65d0((int) param_1, 1, *(s16 *) data_02159288);
            iVar1 = param_1->unk_3c;
            func_02108680(param_1->unk_3e, (s16) (iVar1 / 60));
            break;
        case 4:
            switch (*(s16 *) data_02159288) {
                case 0:
                    break;
                case 1:
                    param_1->unk_40 = 3;
                    break;
                case 2:
                    param_1->unk_40 = 6;
                    break;
                case 3:
                    param_1->unk_40 = 9;
                    break;
                case 4:
                    param_1->unk_40 = 11;
                    break;
                case 5:
                    param_1->unk_40 = 13;
                    break;
            }
            func_021085b4();
            break;
    }
    func_02107fd4(20);
}
