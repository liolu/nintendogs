/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_0210cd54 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_0215ee2c;
extern u32 data_0215ee28;
extern u32 data_0215ee30;
extern u16 data_0215ee20;
extern u16 data_0215ee18;
extern u32 data_0214a53c;
extern u16 data_0215ee1c;
extern u16 data_0215ee24;

typedef struct {
    u8 unk_00[0x2e];
    u16 unk_30;
} Obj;

void func_02105224(void);
void func_0210f268(u8 *p);

void func_0210e8e4(Obj *param_1, u32 param_2) {
    s32 iVar8;
    u16 sVar1;
    u16 sVar2;
    u32 *puVar10;

    func_02105224();
    data_0215ee2c = param_2;
    data_0215ee28 = (u32) (u8 *) param_1;
    iVar8         = param_1->unk_30 - 1;
    data_0215ee30 = iVar8;
    if (iVar8 < 0) {
        return;
    }
    data_0215ee20 = ((u16 *) &data_0214a6c8)[iVar8];
    sVar1         = data_0215ee20;
    data_0215ee18 = 0;
    data_0214a53c = 1;
    do {
        puVar10       = (u32 *) data_0215ee2c;
        data_0215ee1c = *(u16 *) (*puVar10);
        sVar2         = data_0215ee1c;
        data_0215ee24 = *(u16 *) (puVar10[1]);
        if (sVar2 == 0) {
            data_0214a53c = 0;
        } else if (sVar2 == sVar1) {
            data_0215ee18 = data_0215ee24;
            data_0214a53c = 0;
        } else if (data_0215ee24 == sVar1) {
            data_0215ee18 = sVar2;
            data_0214a53c = 0;
        }
        data_0215ee2c = data_0215ee2c + 8;
    } while (data_0214a53c != 0);
    if (data_0215ee18 != 0) {
        ((u16 *) &data_0214a6c8)[iVar8] = data_0215ee18;
        func_0210f268((u8 *) param_1);
        return;
    }
}
