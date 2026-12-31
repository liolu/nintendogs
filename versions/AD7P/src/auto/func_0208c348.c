/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_0209f0b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0213f440[];
extern u8 data_0213f454[];
extern u8 data_0213f46c[];

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
} Obj;

extern s32 *func_02003928(s32 *a, s32 b);
extern s32 func_02088b40(s32 a, s32 b);
extern void func_02088ad4(s32 *a);
extern s32 func_02088784(s32 *a, u8 *b);
extern void func_02088600(s32 *a, s32 b, s32 c);
extern void func_0208873c(s32 *a);

void func_0208c348(s32 *param_1, s32 param_2, s32 param_3, s32 param_4) {
    s32 *piVar1;
    s32 iVar2;
    s32 iVar3;
    u8 *pcVar4;
    u32 name;
    s32 aiStack_98[18];
    s32 aiStack_54[18];

    piVar1 = func_02003928(param_1, 0x1c);
    if (piVar1 == 0) {
        return;
    }
    iVar2                    = func_02088b40(0, 0);
    iVar3                    = (s32) func_02003928(param_1, iVar2);
    piVar1[0]                = iVar2;
    piVar1[1]                = iVar3;
    *(u16 *) (piVar1 + 2)    = 0xffff;
    ((Obj *) piVar1)->unk_0a = 0;
    piVar1[3]                = 0;
    piVar1[4]                = 0;
    piVar1[5]                = 0;
    piVar1[6]                = 0;
    func_02088b40(piVar1[1], piVar1[0]);
    name = (u32) data_0213f440;
    func_02088ad4(aiStack_98);
    func_02088784(aiStack_98, (u8 *) name);
    iVar3 = aiStack_98[10] - aiStack_98[9];
    iVar2 = (s32) func_02003928(param_1, iVar3);
    func_02088600(aiStack_98, iVar2, iVar3);
    piVar1[5] = iVar2;
    func_0208873c(aiStack_98);
    func_02088ad4(aiStack_54);
    iVar2 = func_02088784(aiStack_54, data_0213f454);
    if (iVar2 == 0) {
        goto zarm;
    }
    {
        iVar2  = aiStack_54[10] - aiStack_54[9];
        pcVar4 = (u8 *) func_02003928(param_1, iVar2);
        func_02088600(aiStack_54, (s32) pcVar4, iVar2);
        func_0208873c(aiStack_54);
        piVar1[6] = (s32) pcVar4;
        for (; (*pcVar4 != '\r' && (*pcVar4 != '\0')); pcVar4 = pcVar4 + 1) {
        }
        *pcVar4 = 0;
    }
    goto done;
zarm:
    piVar1[6] = (s32) data_0213f46c;
done:
    data_021583a8 = piVar1;
}
