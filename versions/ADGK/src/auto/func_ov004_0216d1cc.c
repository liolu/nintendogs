/* compiler: 1.2/base */
/* func_ov004_0216f12c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x56];
    s16 unk_154;
    u8 unk_156[0x332];
    s32 unk_488;
} Obj;

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Triple;

extern int func_0202ada4(void);
extern int func_02007568(int, int);
extern int func_02030654(int, int);
extern void func_0203999c(int, int, int);
extern void func_02022724(int, int);
extern void func_02032520(int, int);
extern void func_020399d8(int, int);

void func_ov004_0216d1cc(Obj *param_1) {
    int iVar1;
    int iVar2;
    int iVar3;
    u32 x;
    u16 bit;

    iVar1 = func_0202ada4();
    iVar2 = func_02007568(0, 0);
    if (param_1->unk_154 == 11) {
        iVar3 = func_02030654((int) param_1, 1);
        if (iVar3 != 0) {
            func_0203999c((int) param_1, 1, 0);
        }
    }
    if (iVar1 != 0 && iVar2 != 0) {
        *(Triple *) ((int) param_1 + 0x26c) = *(Triple *) (iVar2 + 8);
        func_02022724(iVar1, (int) param_1 + 0x278);
        func_02032520((int) param_1, 0x302);
    }
    if (param_1->unk_fc <= 70) {
        return;
    }
    if (param_1->unk_488 >= 2) {
        x              = *data_02151e84 * 0x10dcd + 1;
        *data_02151e84 = x;
        switch ((u16) ((u32) (u16) x * 3 >> 16)) {
            case 0:
                func_020399d8((int) param_1, 0x4cc);
                return;
            case 1:
                func_020399d8((int) param_1, 0x4cd);
                return;
            case 2:
                func_020399d8((int) param_1, 0x4ce);
                return;
        }
        return;
    }
    x              = *data_02151e84 * 0x10dcd + 1;
    bit            = (u16) ((x << 16) >> 31);
    *data_02151e84 = x;
    switch (bit) {
        case 0:
            func_020399d8((int) param_1, 0x4cd);
            return;
        case 1:
            func_020399d8((int) param_1, 0x4ce);
            return;
    }
}
