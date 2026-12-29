/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_0208c3f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_021438a0[];
extern u8 data_021438b4[];
extern u8 data_021438cc[];

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;

extern s32 *func_02003844(s32 *a, s32 b);
extern s32 func_020c6b90(s32 a, s32 b);
extern void func_020c6ab8(s32 *a);
extern s32 func_020c6768(s32 *a, u8 *b);
extern void func_020c660c(s32 *a, s32 b, s32 c);
extern void func_020c6720(s32 *a);

void func_020fc1c4(s32 *param_1, s32 param_2, s32 param_3, s32 param_4) {
    s32 *piVar1;
    s32 iVar2;
    s32 iVar3;
    u8 *pcVar4;
    u32 name;
    s32 aiStack_98[17];
    s32 aiStack_54[17];

    piVar1 = func_02003844(param_1, 0x1c);
    if (piVar1 == 0) {
        return;
    }
    iVar2                    = func_020c6b90(0, 0);
    iVar3                    = (s32) func_02003844(param_1, iVar2);
    piVar1[0]                = iVar2;
    piVar1[1]                = iVar3;
    *(u16 *) (piVar1 + 2)    = 0xffff;
    ((Obj *) piVar1)->unk_0a = 0;
    piVar1[3]                = 0;
    piVar1[4]                = 0;
    piVar1[5]                = 0;
    piVar1[6]                = 0;
    func_020c6b90(piVar1[1], piVar1[0]);
    name = (u32) data_021438a0;
    func_020c6ab8(aiStack_98);
    func_020c6768(aiStack_98, (u8 *) name);
    iVar3 = aiStack_98[9] - aiStack_98[8];
    iVar2 = (s32) func_02003844(param_1, iVar3);
    func_020c660c(aiStack_98, iVar2, iVar3);
    piVar1[5] = iVar2;
    func_020c6720(aiStack_98);
    func_020c6ab8(aiStack_54);
    iVar2 = func_020c6768(aiStack_54, data_021438b4);
    if (iVar2 == 0) {
        goto zarm;
    }
    {
        iVar2  = aiStack_54[9] - aiStack_54[8];
        pcVar4 = (u8 *) func_02003844(param_1, iVar2);
        func_020c660c(aiStack_54, (s32) pcVar4, iVar2);
        func_020c6720(aiStack_54);
        piVar1[6] = (s32) pcVar4;
        for (; (*pcVar4 != '\r' && (*pcVar4 != '\0')); pcVar4 = pcVar4 + 1) {
        }
        *pcVar4 = 0;
    }
    goto done;
zarm:
    piVar1[6] = (s32) data_021438cc;
done:
    data_02155688 = piVar1;
}
