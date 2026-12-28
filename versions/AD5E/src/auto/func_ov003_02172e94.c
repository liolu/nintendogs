/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02174df4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x93];
    s8 unk_93;
    u8 unk_94[0x3d0];
    u32 unk_464;
} Obj;

extern s32 func_02044824(void);
extern void func_0200c0d8(s32 a, u8 *b);
extern s32 func_02022e04(u8 *p, u32 a);
extern s32 func_0202c9f0(u8 *p, u32 a);
extern s32 func_02029248(u8 *p);

static inline u32 Step(void) {
    u32 *P;
    u32 v;

    P  = *(u32 **) &data_0214daa4;
    v  = *P * 0x10dcd + 1;
    *P = v;
    return v;
}

static inline void SwapB(u32 v, u8 *p) {
    *(u8 *) (p) = (u8) (v);
}

u32 func_ov003_02172e94(u8 *param_1) {
    s32 cVar1;
    u32 uVar5;
    s32 iVar4;
    s32 bVar2;

    *(vu32 *) (param_1 + 0x464) = *(vu32 *) (param_1 + 0x464) + 1;
    if ((s32) ((Obj *) param_1)->unk_464 > 300) {
        cVar1 = ((Obj *) param_1)->unk_93;
        switch (cVar1) {
            case 0:
                uVar5 = Step();
                uVar5 = (u32) (u16) ((((u32) (u16) uVar5) * 60u) >> 16);
                if (uVar5 == 0) {
                    goto s3;
                }
                if (uVar5 == 1) {
                    SwapB(5, (u8 *) (param_1 + 147));
                }
                goto done0;
            s3:
                SwapB(3, (u8 *) (param_1 + 147));
            done0:;
                break;
            case 3:
                uVar5 = Step();
                if ((u16) ((((u32) (u16) uVar5) * 100u) >> 16) == 0) {
                    SwapB(0, (u8 *) (param_1 + 147));
                }
                break;
            case 5:
                iVar4 = func_02044824();
                if (iVar4 != 0) {
                    func_0200c0d8(iVar4, param_1 + 0x3b4);
                }
                uVar5 = Step();
                if ((u16) ((((u32) (u16) uVar5) * 100u) >> 16) == 0) {
                    SwapB(0, (u8 *) (param_1 + 147));
                }
                break;
        }
    }
    bVar2 = func_02022e04(param_1, 0x4b);
    if (bVar2 != 0) {
        return (u32) bVar2;
    }
    iVar4 = func_0202c9f0(param_1, 0);
    if (iVar4 == 0) {
        return (u32) iVar4;
    }
    return (u32) func_02029248(param_1);
}
