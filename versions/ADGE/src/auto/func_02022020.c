/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02022030 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0215a02c;
extern u8 *data_0214da84;
extern void func_02022a80(void);
extern void func_02022810(s32 *p);
extern u32 *func_0208129c(s32 a, s32 b, s32 *c);
extern u8 *func_020a5fcc(void);
extern s32 func_02067ca0(s32 a, s32 b);

void func_02022020(u8 param_1, u16 param_2)
{
    u8 *obj;
    u8 *p1;
    u8 *p2;
    s32 aiStack_20[4];
    u32 *piVar1;
    u32 *piVar3;
    s32 iVar2;
    s32 iVar4;

    func_02022a80();
    func_02022810(aiStack_20);
    obj = data_0214da84;
    piVar1 = data_0215a02c;
    iVar2 = (piVar1 != 0) ? *piVar1 : 0;
    piVar3 = func_0208129c(iVar2, 120, aiStack_20);
    *(u32 **)(obj + 0x73e0) = piVar3;
    if (*(u32 *)(data_0214da84 + 0x73e0) != 0) {
        p1 = func_020a5fcc();
        p2 = func_020a5fcc();
        iVar4 = func_02067ca0((s16)*(s16 *)(p1 + 0x6c), (s16)*(s16 *)(p2 + 0x6e));
        *(s32 *)(*(u8 **)(data_0214da84 + 0x73e0) + 0x54) = (s16)(((s64)iVar4 * 0x1c00 + 0x800) >> 12);
    }
    data_0214da84[12] = 3;
    data_0214da84[10] = param_1;
    *(u16 *)(data_0214da84 + 0x20) = param_2;
}
