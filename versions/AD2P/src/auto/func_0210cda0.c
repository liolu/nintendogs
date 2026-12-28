/* compiler: 1.2/base */
/* func_020fb164 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_0215be14;
extern u32 data_0215be10;
extern u32 data_0215be18;
extern u16 data_0215be04;
extern u16 data_0215be08;
extern u32 data_0214820c;
extern u16 data_0215be00;
extern u16 data_0215be0c;

typedef struct {
    u8 unk_00[0x30];
    u16 unk_30;
} Obj;

void func_02104534(void);
void func_0210d0cc(u8 *p);

void func_0210cda0(Obj *param_1, u32 param_2) {
    s32 iVar8;
    u16 sVar1;
    u16 sVar2;
    u32 *puVar10;

    func_02104534();
    data_0215be14 = param_2;
    data_0215be10 = (u32) (u8 *) param_1;
    iVar8         = param_1->unk_30 - 1;
    data_0215be18 = iVar8;
    if (iVar8 < 0) {
        return;
    }
    data_0215be04 = ((u16 *) &data_02148304)[iVar8];
    sVar1         = data_0215be04;
    data_0215be08 = 0;
    data_0214820c = 1;
    do {
        puVar10       = (u32 *) data_0215be14;
        data_0215be00 = *(u16 *) (*puVar10);
        sVar2         = data_0215be00;
        data_0215be0c = *(u16 *) (puVar10[1]);
        if (sVar2 == 0) {
            data_0214820c = 0;
        } else if (sVar2 == sVar1) {
            data_0215be08 = data_0215be0c;
            data_0214820c = 0;
        } else if (data_0215be0c == sVar1) {
            data_0215be08 = sVar2;
            data_0214820c = 0;
        }
        data_0215be14 = data_0215be14 + 8;
    } while (data_0214820c != 0);
    if (data_0215be08 != 0) {
        ((u16 *) &data_02148304)[iVar8] = data_0215be08;
        func_0210d0cc((u8 *) param_1);
        return;
    }
}
