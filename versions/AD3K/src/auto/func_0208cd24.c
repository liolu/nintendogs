/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_0209f0b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02140ed8[];
extern u8 data_02140eec[];
extern u8 data_02140f04[];

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
} Obj;

extern s32 *func_020869ec(s32 *a, s32 b);
extern s32 func_02083c08(s32 a, s32 b);
extern void func_02083b9c(s32 *a);
extern s32 func_0208384c(s32 *a, u8 *b);
extern void func_020836c8(s32 *a, s32 b, s32 c);
extern void func_02083804(s32 *a);

void func_0208cd24(s32 *param_1, s32 param_2, s32 param_3, s32 param_4) {
    s32 *piVar1;
    s32 iVar2;
    s32 iVar3;
    u8 *pcVar4;
    u32 name;
    s32 aiStack_98[18];
    s32 aiStack_54[18];

    piVar1 = func_020869ec(param_1, 0x1c);
    if (piVar1 == 0) {
        return;
    }
    iVar2                    = func_02083c08(0, 0);
    iVar3                    = (s32) func_020869ec(param_1, iVar2);
    piVar1[0]                = iVar2;
    piVar1[1]                = iVar3;
    *(u16 *) (piVar1 + 2)    = 0xffff;
    ((Obj *) piVar1)->unk_0a = 0;
    piVar1[3]                = 0;
    piVar1[4]                = 0;
    piVar1[5]                = 0;
    piVar1[6]                = 0;
    func_02083c08(piVar1[1], piVar1[0]);
    name = (u32) data_02140ed8;
    func_02083b9c(aiStack_98);
    func_0208384c(aiStack_98, (u8 *) name);
    iVar3 = aiStack_98[10] - aiStack_98[9];
    iVar2 = (s32) func_020869ec(param_1, iVar3);
    func_020836c8(aiStack_98, iVar2, iVar3);
    piVar1[5] = iVar2;
    func_02083804(aiStack_98);
    func_02083b9c(aiStack_54);
    iVar2 = func_0208384c(aiStack_54, data_02140eec);
    if (iVar2 == 0) {
        goto zarm;
    }
    {
        iVar2  = aiStack_54[10] - aiStack_54[9];
        pcVar4 = (u8 *) func_020869ec(param_1, iVar2);
        func_020836c8(aiStack_54, (s32) pcVar4, iVar2);
        func_02083804(aiStack_54);
        piVar1[6] = (s32) pcVar4;
        for (; (*pcVar4 != '\r' && (*pcVar4 != '\0')); pcVar4 = pcVar4 + 1) {
        }
        *pcVar4 = 0;
    }
    goto done;
zarm:
    piVar1[6] = (s32) data_02140f04;
done:
    data_0215b2d0 = piVar1;
}
