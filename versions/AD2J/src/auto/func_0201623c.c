/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02016250 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
    u8 unk_f2[0x396];
    s32 unk_464;
} Obj;

extern s32 func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_0203eb18(u8 *p);
extern s32 func_0202c748(u8 *p, u32 a);
extern s32 func_02032b7c(u8 *p);
extern void func_020165ac(u8 *p);
extern s32 func_020362b0(u8 *p, u32 a);

static inline u32 SwapByte(u32 v, u8 *p) {
    u32 r;
    *(u8 *) (p) = (u8) (v);
    return r;
}

s32 func_0201623c(u8 *param_1) {
    s32 iVar3;
    u32 uVar4;
    u32 t;
    s32 r;
    u32 cnt;

    if (func_0203e8b8(param_1) == 0) {
        iVar3 = ((Obj *) param_1)->unk_464;
        if (iVar3 < 60) {
            ((Obj *) param_1)->unk_464 = iVar3 + 1;
            if (((Obj *) param_1)->unk_464 == 60) {
                func_02047bf8(param_1, 2, 0);
                cnt            = *data_0214a674;
                uVar4          = cnt * 0x10dcd + 1;
                *data_0214a674 = uVar4;
                func_02047bf8(param_1, 0, (s16) ((u16) (((u32) (u16) uVar4 * 3u) >> 16) + 156));
                SwapByte(0, param_1 + 0xac);
                iVar3                      = ((Obj *) param_1)->unk_464;
                ((Obj *) param_1)->unk_464 = iVar3 + 1;
            }
        } else if (iVar3 == 61) {
            if (func_0203eb18(param_1) != 0) {
                func_02047bf8(param_1, 0, 154);
                iVar3                      = ((Obj *) param_1)->unk_464;
                ((Obj *) param_1)->unk_464 = iVar3 + 1;
            }
        } else if (iVar3 == 62) {
            uVar4          = *data_0214a674 * 0x10dcd + 1;
            *data_0214a674 = uVar4;
            t              = (u16) (((u32) (u16) uVar4 * 300u) >> 16);
            switch (t) {
                case 0:
                    func_02047bf8(param_1, 0, 149);
                    break;
                case 1:
                    func_02047bf8(param_1, 0, 154);
                    break;
            }
        }
    }
    if (((Obj *) param_1)->unk_f0 != 0x6f && func_0202c748(param_1, 0x46) == 0 && func_0202c748(param_1, 0x4d) == 0) {
        func_02032b7c(param_1);
    }
    func_020165ac(param_1);
    r = func_020362b0(param_1, 0);
    if (r == 0) {
        return r;
    }
    return func_02032b7c(param_1);
}
