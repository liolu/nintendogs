/* compiler: 1.2/base */
/* func_02029848 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_02029b10;
extern u8 *data_0214b484;
extern s32 data_0214b480;

u32 func_021060cc(void);
s32 func_02092d80(s32 a, u8 *b, u32 c);
s32 func_02092df4(s32 a, u8 *b, u32 c);

u32 func_02029538(u8 *param_1) {
    s8 cVar1;
    s32 iVar3;
    s32 sq;
    s32 r = 0;

    if ((s32) (u32) (*(u16 *) 0x04000304 & 0x8000) >> 15) {
        goto LAB_0;
    }
    cVar1 = *(s8 *) (param_1 + 0x88);
    iVar3 = (s32) func_021060cc();
    if (cVar1 != iVar3) {
        goto LAB_0;
    }
    if (cVar1 != *(s8 *) (data_0214b484 + 12)) {
        goto LAB_0;
    }
    sq = ((u32) ((((s64) (s32) (*(s32 *) (*(u8 **) (param_1 + 0x9e4) + 8))) *
                      ((s64) (s32) (*(s32 *) (*(u8 **) (param_1 + 0x9e4) + 8))) +
                  0x800) >>
                 12));
    iVar3 =
        func_02092d80(data_0214b480, param_1 + 0x390, ((u32) ((((s64) (s32) (sq)) * ((s64) (s32) (0x1004)) + 0x800) >> 12)));
    if (iVar3 != 0) {
        r = 1;
        goto LAB_1;
    }
    sq = ((u32) ((((s64) (s32) (*(s32 *) (*(u8 **) (param_1 + 0x9e4) + 8))) *
                      ((s64) (s32) (*(s32 *) (*(u8 **) (param_1 + 0x9e4) + 8))) +
                  0x800) >>
                 12));
    iVar3 =
        func_02092d80(data_0214b480, param_1 + 0x39c, ((u32) ((((s64) (s32) (sq)) * ((s64) (s32) (0x14d2)) + 0x800) >> 12)));
    if (iVar3 == 0) {
        goto s3;
    }
LAB_1:
    *(s16 *) (param_1 + 0xe8) = (s16) (*(s32 *) (param_1 + 0x4a8) + 0x220);
    return 1;
s3:
    sq = ((u32) ((((s64) (s32) (*(s32 *) (*(u8 **) (param_1 + 0x9e4) + 8))) *
                      ((s64) (s32) (*(s32 *) (*(u8 **) (param_1 + 0x9e4) + 8))) +
                  0x800) >>
                 12));
    iVar3 =
        func_02092df4(data_0214b480, param_1 + 0x360, ((u32) ((((s64) (s32) (sq)) * ((s64) (s32) (0x14d2)) + 0x800) >> 12)));
    if (iVar3 != 0) {
        r = 2;
        goto LAB_2;
    }
    sq = ((u32) ((((s64) (s32) (*(s32 *) (*(u8 **) (param_1 + 0x9e4) + 8))) *
                      ((s64) (s32) (*(s32 *) (*(u8 **) (param_1 + 0x9e4) + 8))) +
                  0x800) >>
                 12));
    iVar3 =
        func_02092d80(data_0214b480, param_1 + 0x33c, ((u32) ((((s64) (s32) (sq)) * ((s64) (s32) (0x19a)) + 0x800) >> 12)));
    if (iVar3 != 0) {
        r = 2;
        goto LAB_2;
    }
    sq = ((u32) ((((s64) (s32) (*(s32 *) (*(u8 **) (param_1 + 0x9e4) + 8))) *
                      ((s64) (s32) (*(s32 *) (*(u8 **) (param_1 + 0x9e4) + 8))) +
                  0x800) >>
                 12));
    iVar3 =
        func_02092d80(data_0214b480, param_1 + 0x348, ((u32) ((((s64) (s32) (sq)) * ((s64) (s32) (0x19a)) + 0x800) >> 12)));
    if (iVar3 != 0) {
        goto LAB_2;
    }
    sq = ((u32) ((((s64) (s32) (*(s32 *) (*(u8 **) (param_1 + 0x9e4) + 8))) *
                      ((s64) (s32) (*(s32 *) (*(u8 **) (param_1 + 0x9e4) + 8))) +
                  0x800) >>
                 12));
    iVar3 =
        func_02092d80(data_0214b480, param_1 + 0x378, ((u32) ((((s64) (s32) (sq)) * ((s64) (s32) (0x802)) + 0x800) >> 12)));
    if (iVar3 == 0) {
        goto LAB_0;
    }
LAB_2:
    *(s16 *) (param_1 + 0xe8) = (s16) 0x217;
    return 1;
LAB_0:
    return 0;
}
