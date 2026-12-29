/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0200c8d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
    u8 unk_f2[0x396];
    s32 unk_464;
} Obj;

extern s32 func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, u32 a, u32 b);
extern s32 func_020351a0(u8 *p);
extern s32 func_02022dd0(u8 *p, u32 a);
extern s32 func_02029204(u8 *p);
extern void func_0200cc34(u8 *p);
extern s32 func_0202c938(u8 *p, u32 a);

static inline u32 SwapByte(u32 v, u8 *p) {
    u32 r;
    *(u8 *) (p) = (u8) (v);
    return r;
}

s32 func_0200c8c4(u8 *param_1) {
    s32 iVar3;
    u32 uVar4;
    u32 t;
    s32 r;
    u32 cnt;

    if (func_02034f40(param_1) == 0) {
        iVar3 = ((Obj *) param_1)->unk_464;
        if (iVar3 < 60) {
            ((Obj *) param_1)->unk_464 = iVar3 + 1;
            if (((Obj *) param_1)->unk_464 == 60) {
                func_0203e280(param_1, 2, 0);
                cnt            = *data_0214b484;
                uVar4          = cnt * 0x10dcd + 1;
                *data_0214b484 = uVar4;
                func_0203e280(param_1, 0, (s16) ((u16) (((u32) (u16) uVar4 * 3u) >> 16) + 156));
                SwapByte(0, param_1 + 0xac);
                iVar3                      = ((Obj *) param_1)->unk_464;
                ((Obj *) param_1)->unk_464 = iVar3 + 1;
            }
        } else if (iVar3 == 61) {
            if (func_020351a0(param_1) != 0) {
                func_0203e280(param_1, 0, 154);
                iVar3                      = ((Obj *) param_1)->unk_464;
                ((Obj *) param_1)->unk_464 = iVar3 + 1;
            }
        } else if (iVar3 == 62) {
            uVar4          = *data_0214b484 * 0x10dcd + 1;
            *data_0214b484 = uVar4;
            t              = (u16) (((u32) (u16) uVar4 * 300u) >> 16);
            switch (t) {
                case 0:
                    func_0203e280(param_1, 0, 149);
                    break;
                case 1:
                    func_0203e280(param_1, 0, 154);
                    break;
            }
        }
    }
    if (((Obj *) param_1)->unk_f0 != 0x6f && func_02022dd0(param_1, 0x46) == 0 && func_02022dd0(param_1, 0x4d) == 0) {
        func_02029204(param_1);
    }
    func_0200cc34(param_1);
    r = func_0202c938(param_1, 0);
    if (r == 0) {
        return r;
    }
    return func_02029204(param_1);
}
