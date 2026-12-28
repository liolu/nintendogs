/* compiler: 1.2/base */
/* func_ov003_02186efc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02150330[];
extern s32 func_ov002_02182eec(u8 *p, s32 a, s32 b);
extern void func_02069634(u8 *a, u8 *b, s32 *c);
extern s32 func_020280f8(u8 *p);
extern s32 func_02009e0c(s32 *a, s32 *b);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern s32 func_020351a0(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);
extern void func_02023610(u8 *p, s32 a, s32 b);

void func_ov002_02182c64(u8 *param_1, s32 param_2) {
    s32 blk[7];
    s32 iVar2;
    s32 uVar3;
    s64 lv;

    iVar2 = func_ov002_02182eec(param_1, 1, param_2);
    if (iVar2 == 0) {
        goto zero_path;
    }
    blk[0] = *(s32 *) (data_02150330 + 0x50);
    blk[1] = *(s32 *) (data_02150330 + 0x5c);
    blk[2] = *(s32 *) (data_02150330 + 0x68);
    func_02069634(param_1 + 0x2a0, param_1 + 0x324 + (s16) param_2 * 12, &blk[3]);
    uVar3  = func_020280f8(param_1);
    lv     = (s64) uVar3 * 7168 + 0x800;
    blk[4] = blk[4] + (s32) ((u32) (lv >> 12));
    if (func_02009e0c(&blk[0], &blk[3]) == 0) {
        goto notmatch;
    }
    switch (*(s8 *) (param_1 + 0xba)) {
        case 0:
            func_0203e280(param_1, 0, (s16) (param_2 + 0x1ab));
            break;
        case 1:
        case 3:
            func_0203e280(param_1, 0, 0x1d);
            break;
        case 2:
        case 4:
            func_0203e280(param_1, 0, 0x1e);
            break;
    }
    if (*(u16 *) (param_1 + 0x10a) <= 30) {
        return;
    }
    if (param_2 == 0) {
        func_02023610(param_1, 17, 1);
        return;
    }
    func_02023610(param_1, 17, 2);
    return;
notmatch:
    if (*(s16 *) (param_1 + 0x150) == 27) {
        return;
    }
    func_0203e280(param_1, 0, (s16) (param_2 + 0x1af));
    if (func_020351a0(param_1) == 0) {
        return;
    }
    func_0203e280(param_1, 0, 27);
    return;
zero_path:
    if (*(s16 *) (param_1 + 0x150) == 27) {
        func_0203e2b8(param_1, 238);
    } else {
        func_0203e2b8(param_1, 237);
    }
}
