/* compiler: 1.2/base */
/* func_ov004_02163a40 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_02031a70(u8 *p);
extern void func_02030eac(u8 *p, s32 *q);
extern void func_02030f1c(u8 *p, s32 *q);
extern void func_02030ee0(u8 *p, s32 *q);
extern void func_0209924c(s32 *a, s32 *b, s32 *c);
extern void func_01ff832c(s32 v, s32 *a, s32 *b, s32 *c);

void func_ov004_0215e4e8(u8 *param_1, s32 *param_2, s32 *param_3) {
    s32 iVar2;
    s32 aiStack_90[3];
    s32 aiStack_84[3];
    s32 aiStack_78[3];
    s32 frame[12];
    s32 cp[9];

    iVar2 = func_02031a70(param_1);
    func_02030eac(param_1, frame);
    cp[0] = frame[0];
    cp[1] = frame[1];
    cp[2] = frame[2];
    cp[3] = frame[3];
    cp[4] = frame[4];
    cp[5] = frame[5];
    cp[6] = frame[6];
    cp[7] = frame[7];
    cp[8] = frame[8];
    func_02030f1c(param_1, aiStack_84);
    func_01ff832c(((s32) ((u32) (((s64) (-data_ov004_021629a4) * (s64) iVar2 + 0x800) >> 12))), cp, aiStack_84, aiStack_84);
    func_01ff832c(((s32) ((u32) (((s64) data_ov004_021629a0 * (s64) iVar2 + 0x800) >> 12))), cp + 3, aiStack_84, aiStack_84);
    func_01ff832c(((s32) ((u32) (((s64) data_ov004_0216299c * (s64) iVar2 + 0x800) >> 12))), cp + 6, aiStack_84, aiStack_84);
    func_02030ee0(param_1, aiStack_90);
    func_0209924c(aiStack_90, aiStack_84, aiStack_78);
    func_01ff832c(0x800, aiStack_78, aiStack_84, param_2);
    iVar2    = func_02031a70(param_1);
    *param_3 = ((s32) ((u32) (((s64) data_ov004_02162988 * (s64) iVar2 + 0x800) >> 12)));
}
