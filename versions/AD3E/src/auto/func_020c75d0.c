/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_0208c3f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02140fbc[];
extern u8 data_02140fd0[];
extern u8 data_02140fe8[];

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;

extern s32 *func_020038a8(s32 *a, s32 b);
extern s32 func_020883f4(s32 a, s32 b);
extern void func_0208831c(s32 *a);
extern s32 func_02087fcc(s32 *a, u8 *b);
extern void func_02087e70(s32 *a, s32 b, s32 c);
extern void func_02087f84(s32 *a);

void func_020c75d0(s32 *param_1, s32 param_2, s32 param_3, s32 param_4) {
    s32 *piVar1;
    s32 iVar2;
    s32 iVar3;
    u8 *pcVar4;
    u32 name;
    s32 aiStack_98[17];
    s32 aiStack_54[17];

    piVar1 = func_020038a8(param_1, 0x1c);
    if (piVar1 == 0) {
        return;
    }
    iVar2                    = func_020883f4(0, 0);
    iVar3                    = (s32) func_020038a8(param_1, iVar2);
    piVar1[0]                = iVar2;
    piVar1[1]                = iVar3;
    *(u16 *) (piVar1 + 2)    = 0xffff;
    ((Obj *) piVar1)->unk_0a = 0;
    piVar1[3]                = 0;
    piVar1[4]                = 0;
    piVar1[5]                = 0;
    piVar1[6]                = 0;
    func_020883f4(piVar1[1], piVar1[0]);
    name = (u32) data_02140fbc;
    func_0208831c(aiStack_98);
    func_02087fcc(aiStack_98, (u8 *) name);
    iVar3 = aiStack_98[9] - aiStack_98[8];
    iVar2 = (s32) func_020038a8(param_1, iVar3);
    func_02087e70(aiStack_98, iVar2, iVar3);
    piVar1[5] = iVar2;
    func_02087f84(aiStack_98);
    func_0208831c(aiStack_54);
    iVar2 = func_02087fcc(aiStack_54, data_02140fd0);
    if (iVar2 == 0) {
        goto zarm;
    }
    {
        iVar2  = aiStack_54[9] - aiStack_54[8];
        pcVar4 = (u8 *) func_020038a8(param_1, iVar2);
        func_02087e70(aiStack_54, (s32) pcVar4, iVar2);
        func_02087f84(aiStack_54);
        piVar1[6] = (s32) pcVar4;
        for (; (*pcVar4 != '\r' && (*pcVar4 != '\0')); pcVar4 = pcVar4 + 1) {
        }
        *pcVar4 = 0;
    }
    goto done;
zarm:
    piVar1[6] = (s32) data_02140fe8;
done:
    data_02158ac8 = piVar1;
}
