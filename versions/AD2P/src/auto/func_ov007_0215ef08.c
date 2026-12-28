/* compiler: 1.2/base */
/* func_ov007_0215f0a8_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_ov007_021606f8;

typedef struct {
    u8 unk_00[0x120];
    u32 unk_120;
} Obj;

extern void func_ov007_0215deec(s32 *p, u32 a);
extern u32 func_020038b8(s32 *p, u32 n);
extern u32 func_02003860(s32 *p, u32 a, u32 b);
extern void func_02006700(u32 a, u32 b);
extern void func_ov007_0215f068(void);

void func_ov007_0215ef08(s32 *param_1, u32 param_2, u32 param_3) {
    u32 uVar4;
    s32 iVar3;
    u32 uVar6;
    u32 uVar7;
    s32 iVar8;
    u32 uVar9;
    u32 p3c = param_3;

    func_ov007_0215deec(param_1, (u32) &data_ov007_021606f8);
    iVar3                                            = (s32) func_020038b8(param_1, 0x134);
    *(s32 *) &data_ov007_02160bfc                    = iVar3;
    ((Obj *) iVar3)->unk_120                         = param_2;
    iVar8                                            = 0;
    *(u32 *) (*(s32 *) &data_ov007_02160bfc + 0x114) = p3c;
    *(u16 *) (*(s32 *) &data_ov007_02160bfc + 0x10a) = 1;
    *(u32 *) (*(s32 *) &data_ov007_02160bfc + 0x118) = 0;
    *(u32 *) (*(s32 *) &data_ov007_02160bfc + 0x11c) = 0;
    iVar3                                            = 0x000001f1;
    do {
        *(u32 *) (*(s32 *) &data_ov007_02160bfc + iVar8 * 4 + 0x40) = 0;
        uVar4                                                       = func_020038b8(param_1, 0x28);
        *(u32 *) (*(s32 *) &data_ov007_02160bfc + iVar8 * 4 + 0x80) = uVar4;
        uVar9                                                       = *(u32 *) (*(s32 *) &data_ov007_02160bfc + 0x114) + iVar3;
        uVar6                                                       = ((uVar9 / 498u) + 0x1f) & 0xfffffffc;
        uVar9                                                       = 0;
        if (uVar6 != 0) {
            uVar9 = uVar6;
        }
        if (uVar9 < uVar6) {
            uVar9 = uVar6;
        }
        uVar6 = ((*(u32 *) (*(s32 *) &data_ov007_02160bfc + 0x114) + 0x71) / 114u + 0x1f) & 0xfffffffc;
        if (uVar9 < uVar6) {
            uVar9 = uVar6;
        }
        uVar4                                                                = func_020038b8(param_1, uVar9);
        *(u32 *) (*(s32 *) &data_ov007_02160bfc + ((u32) iVar8 << 2) + 0xc0) = uVar4;
        iVar8                                                                = (s32) (iVar8 + 1);
    } while (iVar8 < 2);
    uVar7                                           = func_02003860(param_1, 0x200, 0x20);
    *(u32 *) (*(s32 *) &data_ov007_02160bfc + 0x3c) = uVar7;
    func_02006700(0xb, (u32) func_ov007_0215f068);
}
