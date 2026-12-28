/* compiler: 1.2/base */
/* func_020b7538 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
    s16 unk_30;
    u8 unk_32[0xce];
    s16 unk_100;
} Unk1;

typedef struct {
    u8 unk_00[0x9a];
    s16 unk_9a;
    u8 unk_9c[0x8];
    s32 unk_a4;
} Obj;

extern s32 func_020dec84(int a);
extern void func_020decd0(int a, int b);
extern void func_020dec04(int a, int b);
extern void func_020d2c64(int a, int b, int c, int d, int e);
extern s32 func_020deb98(int a);
extern void func_020dedf8(int a);
extern void func_020e8a10(void);

void func_020e88d4(Unk1 *param_1) {
    s16 sVar1;
    Obj *piVar2;

    switch (*(s16 *) ((u32) (int) param_1 + 0x2e)) {
        case 0:
            if (func_020dec84((int) param_1) == 0) {
                return;
            }
            func_020d2c64(9, 0x2711, 0, (int) func_020e8a10, 0);
            return;
        case 1:
            piVar2 = (Obj *) data_02159e64;
            if (piVar2->unk_a4 == 0) {
                return;
            }
            sVar1 = piVar2->unk_9a;
            if (sVar1 == 0) {
                goto zero_case;
            }
            if (sVar1 == 1) {
                goto one_case;
            }
            return;
        zero_case:
            func_020decd0((int) param_1, 0x24);
            func_020dec04((int) param_1, 2);
            func_020d2c64(9, 0x2712, 0, 0, 1);
            return;
        one_case:
            param_1->unk_2e  = 2;
            param_1->unk_30  = 0;
            param_1->unk_100 = 2;
            return;
        case 4:
            if (func_020deb98((int) param_1) == 0) {
                return;
            }
            func_020dedf8((int) param_1);
            break;
        case 2:
        case 3:
        default:
            break;
    }
}
