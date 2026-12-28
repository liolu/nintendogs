/* compiler: 1.2/base */
#include "ctx.h"

#include "globals.h"

extern u8 data_0213f078[];

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
} Obj;

extern s32 func_01ffdb08(s32);
extern s32 func_0202816c(s32);
extern s32 *func_020916ec(s32);
extern s32 func_021033bc(void);
extern u8 func_020280f0(s32);
extern s32 *func_0208d378(u8, s32);

s32 *func_020ab680(s32 param_1, s32 param_2) {
    s32 p2c;
    s32 *piVar3;
    s32 iVar2;
    s32 iVar4;
    u16 *puVar5;
    s32 iVar6;

    p2c    = param_2;
    piVar3 = (s32 *) data_0213f078;
    iVar6  = 0;
    if (param_1 == 0x30000) {
        goto caseA;
    }
    if (param_1 == 0x30002) {
        goto caseB;
    }
    if (param_1 != 0x30005) {
        goto ret;
    }
    goto caseC;
caseA:
    if (p2c != 1) {
        goto ret;
    }
    iVar6  = func_01ffdb08(((Obj *) ((u8 *) data_021538c0))->unk_1c);
    iVar6  = func_0202816c(iVar6);
    piVar3 = func_020916ec(iVar6);
    piVar3 = (s32 *) ((u8 *) piVar3 + 0xc);
    goto ret;
caseB:
    if (p2c == 0) {
        goto loopB;
    }
    if (p2c != 1) {
        goto bdef;
    }
    goto elseB;
loopB:
    iVar4  = iVar6;
    puVar5 = (u16 *) (((u8 *) data_021538c0) + 0x20);
    do {
        if ((*puVar5 & 4) != 0) {
            iVar6 = iVar4;
            break;
        }
        iVar4  = (s16) (iVar4 + 1);
        puVar5 = puVar5 + 10;
    } while (iVar4 < 3);
    goto bdef;
elseB:
    if (*(u16 *) ((u8 *) data_021538c0) == 0xb) {
        iVar6 = ((Obj *) ((u8 *) data_021538c0))->unk_1c;
    }
bdef:
    iVar6  = func_01ffdb08(iVar6);
    iVar6  = func_0202816c(iVar6);
    piVar3 = (s32 *) (iVar6 + 0x78);
    goto ret;
caseC:
    iVar2 = func_01ffdb08(func_021033bc());
    if (iVar2 == 0) {
        goto ret;
    }
    piVar3 = func_0208d378(func_020280f0(iVar2), param_2);
ret:
    return piVar3;
}
