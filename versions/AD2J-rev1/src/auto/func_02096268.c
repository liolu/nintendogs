/* compiler: 1.2/base */
#include "ctx.h"

#include "globals.h"

extern u8 data_0213bb34[];

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
} Obj;

extern s32 func_01ffda04(s32);
extern s32 func_02028144(s32);
extern s32 *func_020c98e4(s32);
extern s32 func_021060d4(void);
extern u8 func_020280c8(s32);
extern s32 *func_020c55c8(u8, s32);

s32 *func_02096268(s32 param_1, s32 param_2) {
    s32 p2c;
    s32 *piVar3;
    s32 iVar2;
    s32 iVar4;
    u16 *puVar5;
    s32 iVar6;

    p2c    = param_2;
    piVar3 = (s32 *) data_0213bb34;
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
    iVar6  = func_01ffda04(((Obj *) ((u8 *) data_02153708))->unk_1c);
    iVar6  = func_02028144(iVar6);
    piVar3 = func_020c98e4(iVar6);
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
    puVar5 = (u16 *) (((u8 *) data_02153708) + 0x20);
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
    if (*(u16 *) ((u8 *) data_02153708) == 0xb) {
        iVar6 = ((Obj *) ((u8 *) data_02153708))->unk_1c;
    }
bdef:
    iVar6  = func_01ffda04(iVar6);
    iVar6  = func_02028144(iVar6);
    piVar3 = (s32 *) (iVar6 + 0x78);
    goto ret;
caseC:
    iVar2 = func_01ffda04(func_021060d4());
    if (iVar2 == 0) {
        goto ret;
    }
    piVar3 = func_020c55c8(func_020280c8(iVar2), param_2);
ret:
    return piVar3;
}
