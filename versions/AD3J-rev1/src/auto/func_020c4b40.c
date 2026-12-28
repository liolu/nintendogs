/* compiler: 1.2/base */
/* func_0208f1dc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x58];
    u16 unk_58;
    u8 unk_5a[0x2];
    u32 unk_5c;
    u32 unk_60;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
} Obj;

extern u8 *func_02003844(void *heap, u32 size);
extern void func_020759ac(u8 *p, u32 v);

u8 *func_020c4b40(void *param_1, Obj *param_2) {
    s32 cnt;
    s32 i;
    u32 iVar2;
    u32 uVar4;
    Unk2 *puVar5;
    u8 *puVar3;
    Unk1 *piVar1;

    piVar1                 = (Unk1 *) func_02003844(param_1, 100);
    *(u32 *) (u8 *) piVar1 = (u32) (u8 *) param_2;
    uVar4                  = 0;
    if ((u8 *) param_2 != 0) {
        uVar4 = param_2->unk_0c;
    }
    func_020759ac((u8 *) piVar1 + 4, uVar4);
    piVar1->unk_58 = 0;
    iVar2          = 0;
    if ((u8 *) param_2 != 0) {
        iVar2 = param_2->unk_0c;
    }
    cnt    = *((u8 *) iVar2 + 0x17);
    puVar3 = 0;
    if (cnt <= 0) {
        goto store;
    }
    puVar3 = func_02003844(param_1, cnt * 12);
    i      = 0;
    if (cnt > 0) {
        puVar5 = (Unk2 *) puVar3;
        do {
            *(u32 *) (u8 *) puVar5 = 0;
            puVar5->unk_04         = 0;
            i                      = (s16) (i + 1);
            puVar5->unk_08         = 0;
            puVar5                 = (Unk2 *) ((u8 *) puVar5 + 12);
        } while (i < cnt);
    }
store:
    piVar1->unk_5c = (u32) puVar3;
    piVar1->unk_60 = 0;
    return (u8 *) piVar1;
}
