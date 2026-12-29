/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0218bc08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa4];
    s8 unk_8b;
    u8 unk_8c[0x86];
    u16 unk_11e;
} Obj;

extern s32 func_ov002_02186950(u8 *p, s32 a, s32 b, s32 c, s32 d);
extern s32 func_02042cd0(u8 *p);
extern s32 func_02042d0c(u8 *p);
extern s32 func_02042d48(u8 *p);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern s32 func_02042dd4(u8 *p);
extern s32 func_02042e14(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_021867e8(u8 *param_1, s32 param_2) {
    s32 uVar2;

    switch (((Obj *) param_1)->unk_8b) {
        case 5:
            uVar2 = func_ov002_02186950(param_1, param_2, 60, 200, 2);
            if (uVar2 != 0) {
                (u32) uVar2;
                return;
            }
            (u32) func_02042cd0(param_1);
            return;
        case 4:
            uVar2 = func_ov002_02186950(param_1, param_2, 60, 50, 1);
            if (uVar2 != 0) {
                (u32) uVar2;
                return;
            }
            (u32) func_02042d0c(param_1);
            return;
        case 3:
            (u32) func_02042d48(param_1);
            return;
        case 2:
            if (((Obj *) param_1)->unk_11e > 20) {
                func_02047bf8(param_1, 2, 16);
            } else {
                func_02047bf8(param_1, 2, 3);
            }
            (u32) SwapByte(1, (u8 *) (param_1 + 0xb0));
            return;
        case 1:
            uVar2 = func_ov002_02186950(param_1, param_2, 30, 6, 0);
            if (uVar2 != 0) {
                (u32) uVar2;
                return;
            }
            (u32) func_02042dd4(param_1);
            return;
        case 0:
            uVar2 = func_ov002_02186950(param_1, param_2, 60, 12, 0);
            if (uVar2 != 0) {
                (u32) uVar2;
                return;
            }
            (u32) func_02042e14(param_1);
            return;
        default:
            break;
    }
}
