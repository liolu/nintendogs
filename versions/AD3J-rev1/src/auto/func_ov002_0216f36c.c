/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02173788 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov002_02170528(u8 *p, s32 a, s32 b, u32 c);
extern BOOL func_02039764(u8 *p);
extern u8 *func_02106344(void);
extern void func_02105dbc(s32 a, s32 b);
extern void func_0203e2b8(u8 *p, s32 v);

void func_ov002_0216f36c(u8 *param_1) {
    s32 iVar1;
    s16 st;

    iVar1 = func_ov002_02170528(param_1, 23, 104, 0xe000);
    st    = *(s16 *) (param_1 + 0xe8);
    if (st >= 16 && st <= 30) {
        return;
    }
    if (iVar1 == 0) {
        return;
    }
    iVar1 = func_02039764(param_1);
    if (iVar1 != 0) {
        u32 q               = (u32) func_02106344() + 136;
        *(u32 *) (q + 0x6c) = 0;
        func_02105dbc(2, (s16) * (s8 *) (param_1 + 0x88));
    }
    if (*(u16 *) (param_1 + 244) >= 79 && *(u16 *) (param_1 + 244) < 99) {
        func_0203e2b8(param_1, 0x437);
        return;
    }
    func_0203e2b8(param_1, 7);
    return;
}
