/* compiler: 1.2/base */
/* func_020a16b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_020d3794(int p, int a, int b);
extern void func_020e5180(void *a, int b);
extern void func_020d3664(int p, int a, int b);
extern void func_020e50a4(int a, int b);
extern void func_020e4fd8(void);
extern void func_020e49f8(int a);

void func_020d34b8(Obj *param_1) {
    s32 iVar1;
    s16 *tab;

    tab             = (s16 *) data_02130c34;
    param_1->unk_02 = *(s16 *) ((u8 *) tab + param_1->unk_20 * 6 + 4);
    param_1->unk_22 = 0;
    param_1->unk_24 = 0;
    param_1->unk_26 = 0;
    param_1->unk_28 = 0;
    param_1->unk_2a = 0;
    switch (param_1->unk_20) {
        case 0:
            func_020d3794((int) param_1, 2, *(s16 *) data_0215b874);
            func_020e5180((void *) ((int) param_1 + 0x30), param_1->unk_2c);
            break;
        case 1:
            func_020d3664((int) param_1, 0, *(s16 *) data_0215b874);
            iVar1 = param_1->unk_3c;
            func_020e50a4(param_1->unk_3e, (s16) (iVar1 / 60));
            break;
        case 2:
            func_020d3794((int) param_1, 3, *(s16 *) data_0215b874);
            func_020e5180((void *) ((int) param_1 + 0x30), param_1->unk_2c);
            break;
        case 3:
            func_020d3664((int) param_1, 1, *(s16 *) data_0215b874);
            iVar1 = param_1->unk_3c;
            func_020e50a4(param_1->unk_3e, (s16) (iVar1 / 60));
            break;
        case 4:
            switch (*(s16 *) data_0215b874) {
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
            func_020e4fd8();
            break;
    }
    func_020e49f8(20);
}
