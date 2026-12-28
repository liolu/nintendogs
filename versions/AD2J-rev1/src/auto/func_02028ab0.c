/* compiler: 1.2/b56 */
/* func_02028db0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02138efc[];
extern u8 data_02138b4c[];
extern u32 func_0202d824(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e);

u32 func_02028ab0(u8 *param_1, u32 param_2) {
    s16 sVar1;
    s32 bVar2;
    u32 uVar3;
    s32 iVar4;
    u32 rv;

    if (*(u16 *) (param_1 + 0x120) != 0) {
        return 0;
    }
    sVar1 = *(s16 *) (param_1 + 0xf0);
    switch (sVar1) {
        case 111:
            return 0;
        case 0:
            break;
        case 10:
            sVar1 = *(s16 *) (param_2 * 2 + ((s16) (u16) param_1[0xc4] * 0x1e + (u32) data_02138efc));
            bVar2 = (sVar1 != -1);
            asm { strneh sVar1, [r0, #0xe8] }
            if (bVar2) {
                return 1;
            }
            asm { add r2, r0, #0xbe }
            asm {
                mov r3, #0
            }
            asm { swpb r1, r3, [r2] }
            asm {
                add r2, r0, #0xc5
            }
            asm { add r1, r0, #256 }
            asm {
                strh r3, [ r1, #32 ]
            }
            asm { mov r1, #111 }
            asm {
                strh r1, [ r0, #240 ]
            }
            asm { add r1, r0, #0xc4 }
            asm {
                swpb r0, r3, [r1]
            }
            asm { swpb r1, r3, [r2] }
            return 1;
        case 11:
            *(s16 *) (param_1 + 0xe8) = *(s16 *) (param_2 * 2 + ((s16) (u16) param_1[0xc4] * 0x1e + (u32) data_02138b4c));
            return 1;
    }
    iVar4 = (s32) * (s16 *) (param_1 + 0xf0);
    bVar2 = 0;
    if (iVar4 > 0xc && iVar4 < 0x6f) {
        bVar2 = 1;
    }
    if (bVar2) {
        uVar3 = func_0202d824(param_1, 0, param_2, (u16) (iVar4 - 0xc), param_1[0xc4], 1);
        return uVar3;
    }
    asm { add r2, r0, #0xbe }
    asm {
        mov r3, #0
    }
    asm { swpb r1, r3, [r2] }
    asm {
        add r1, r0, #256
    }
    asm { strh r3, [r1, #32] }
    asm {
        mov r1, #111
    }
    asm { strh r1, [r0, #240] }
    asm {
        add r1, r0, #0xc4
    }
    asm { add r2, r0, #0xc5 }
    asm {
        swpb r0, r3, [r1]
    }
    asm { mov rv, r3 }
    asm {
        swpb r1, r3, [r2]
    }
    return rv;
}
