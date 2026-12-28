/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020b8b8c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x140];
    u8 *unk_140;
} Unk2;

typedef struct {
    u8 unk_00[0xe];
    s8 unk_0e;
    s8 unk_0f;
} Unk1;

typedef struct {
    u8 unk_00[0x13c];
    u16 *unk_13c;
    u8 *unk_140;
} Obj;

extern u8 *func_02090860(void);
extern u16 *func_02090844(u8 *p);
extern u8 *func_02091654(u8 *p);
extern void func_02094fe0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020b5f6c(void);

u32 func_020b5cdc(Obj *param_1) {
    u32 uVar4;
    u16 *psVar2;
    Unk1 *iVar1;
    u8 *piVar3;
    u32 pad;

    (void) &pad;
    uVar4 = 0;
    if (*(u16 *) data_021538c0 == 0) {
        iVar1 = (Unk1 *) func_02090860();
        if ((u8 *) iVar1 != 0) {
            psVar2           = func_02090844((u8 *) iVar1);
            param_1->unk_13c = psVar2;
            param_1->unk_140 = (u8 *) iVar1;
            switch (iVar1->unk_0e) {
                case 1:
                    piVar3 = func_02091654(((Unk2 *) data_021538d8)->unk_140);
                    if (piVar3 != 0) {
                        switch (*(s16 *) psVar2) {
                            case 3:
                                func_02094fe0(2, 0xd23, 0, (u32) func_020b5f6c, 0);
                                break;
                            case 4:
                                func_02094fe0(2, 0xd22, 0, (u32) func_020b5f6c, 0);
                                break;
                        }
                    }
                    break;
                case 2:
                    switch (*(s16 *) psVar2) {
                        case 3:
                            func_02094fe0(2, 0xd2b, 0, (u32) func_020b5f6c, 0);
                            break;
                        case 4:
                            func_02094fe0(2, 0xd2a, 0, (u32) func_020b5f6c, 0);
                            break;
                    }
                    break;
            }
            iVar1->unk_0f = -1;
            uVar4         = 1;
        }
    }
    return uVar4;
}
