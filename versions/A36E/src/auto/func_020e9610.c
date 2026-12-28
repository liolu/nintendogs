/* compiler: 1.2/base */
/* func_0210cd54 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_02154aac;
extern u32 data_02154aa8;
extern u32 data_02154ab0;
extern u16 data_02154a9c;
extern u16 data_02154aa0;
extern u32 data_02142a24;
extern u16 data_02154a98;
extern u16 data_02154aa4;

typedef struct {
    u8 unk_00[0x30];
    u16 unk_30;
} Obj;

void func_020e14ec(void);
void func_020e9934(u8 *p);

void func_020e9610(Obj *param_1, u32 param_2) {
    s32 iVar8;
    u16 sVar1;
    u16 sVar2;
    u32 *puVar10;

    func_020e14ec();
    data_02154aac = param_2;
    data_02154aa8 = (u32) (u8 *) param_1;
    iVar8         = param_1->unk_30 - 1;
    data_02154ab0 = iVar8;
    if (iVar8 < 0) {
        return;
    }
    data_02154a9c = ((u16 *) &data_02142b1c)[iVar8];
    sVar1         = data_02154a9c;
    data_02154aa0 = 0;
    data_02142a24 = 1;
    do {
        puVar10       = (u32 *) data_02154aac;
        data_02154a98 = *(u16 *) (*puVar10);
        sVar2         = data_02154a98;
        data_02154aa4 = *(u16 *) (puVar10[1]);
        if (sVar2 == 0) {
            data_02142a24 = 0;
        } else if (sVar2 == sVar1) {
            data_02154aa0 = data_02154aa4;
            data_02142a24 = 0;
        } else if (data_02154aa4 == sVar1) {
            data_02154aa0 = sVar2;
            data_02142a24 = 0;
        }
        data_02154aac = data_02154aac + 8;
    } while (data_02142a24 != 0);
    if (data_02154aa0 != 0) {
        ((u16 *) &data_02142b1c)[iVar8] = data_02154aa0;
        func_020e9934((u8 *) param_1);
        return;
    }
}
