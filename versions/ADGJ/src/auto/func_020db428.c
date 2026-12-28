/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020b8b8c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554b0;
extern u8 *data_021554c8;
extern u8 *func_021028ac(void);
extern u16 *func_02102890(u8 *p);
extern u8 *func_02103680(u8 *p);
extern void func_021071f8(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020db698(void);

u32 func_020db428(u8 *param_1) {
    u32 uVar4;
    u16 *psVar2;
    u8 *iVar1;
    u8 *piVar3;
    u32 pad;

    (void) &pad;
    uVar4 = 0;
    if (*(u16 *) data_021554b0 == 0) {
        iVar1 = func_021028ac();
        if (iVar1 != 0) {
            psVar2                      = func_02102890(iVar1);
            *(u16 **) (param_1 + 0x13c) = psVar2;
            *(u8 **) (param_1 + 0x140)  = iVar1;
            switch (*(s8 *) (iVar1 + 14)) {
                case 1:
                    piVar3 = func_02103680(*(u8 **) (data_021554c8 + 0x140));
                    if (piVar3 != 0) {
                        switch (*(s16 *) psVar2) {
                            case 3:
                                func_021071f8(2, 0xd23, 0, (u32) func_020db698, 0);
                                break;
                            case 4:
                                func_021071f8(2, 0xd22, 0, (u32) func_020db698, 0);
                                break;
                        }
                    }
                    break;
                case 2:
                    switch (*(s16 *) psVar2) {
                        case 3:
                            func_021071f8(2, 0xd2b, 0, (u32) func_020db698, 0);
                            break;
                        case 4:
                            func_021071f8(2, 0xd2a, 0, (u32) func_020db698, 0);
                            break;
                    }
                    break;
            }
            *(s8 *) (iVar1 + 15) = -1;
            uVar4                = 1;
        }
    }
    return uVar4;
}
