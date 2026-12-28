/* compiler: 1.2/base */
/* func_ov005_021688a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_02023200(u8 *p);
extern void func_0202263c(u8 *p, s32 *q);
extern void func_020226ac(u8 *p, s32 *q);
extern void func_02022670(u8 *p, s32 *q);
extern void func_02063658(s32 *a, s32 *b, s32 *c);
extern void func_01ffdde8(s32 v, s32 *a, s32 *b, s32 *c);

void func_ov005_02166940(u8 *param_1, s32 *param_2, s32 *param_3) {
    s32 iVar2;
    s32 aiStack_90[3];
    s32 aiStack_84[3];
    s32 aiStack_78[3];
    s32 frame[12];
    s32 cp[9];

    iVar2 = func_02023200(param_1);
    func_0202263c(param_1, frame);
    cp[0] = frame[0];
    cp[1] = frame[1];
    cp[2] = frame[2];
    cp[3] = frame[3];
    cp[4] = frame[4];
    cp[5] = frame[5];
    cp[6] = frame[6];
    cp[7] = frame[7];
    cp[8] = frame[8];
    func_020226ac(param_1, aiStack_84);
    func_01ffdde8(((s32) ((u32) (((s64) (-data_ov005_0216ad08) * (s64) iVar2 + 0x800) >> 12))), cp, aiStack_84, aiStack_84);
    func_01ffdde8(((s32) ((u32) (((s64) data_ov005_0216ad04 * (s64) iVar2 + 0x800) >> 12))), cp + 3, aiStack_84, aiStack_84);
    func_01ffdde8(((s32) ((u32) (((s64) data_ov005_0216ad00 * (s64) iVar2 + 0x800) >> 12))), cp + 6, aiStack_84, aiStack_84);
    func_02022670(param_1, aiStack_90);
    func_02063658(aiStack_90, aiStack_84, aiStack_78);
    func_01ffdde8(0x800, aiStack_78, aiStack_84, param_2);
    iVar2    = func_02023200(param_1);
    *param_3 = ((s32) ((u32) (((s64) data_ov005_0216acec * (s64) iVar2 + 0x800) >> 12)));
}
