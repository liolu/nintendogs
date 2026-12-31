/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0209d700 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x8];
    u16 unk_08;
    u16 unk_0a;
} Unk2;

typedef struct {
    u8 pad_0[0x75c];
    u16 unk_75c;
    u8 pad_75e[0x12a];
    u16 unk_888;
    u16 unk_88a;
    u8 pad_88c[0x1390];
} Unk1;

typedef struct {
    u8 pad_0[0x1];
    u8 unk_01;
} Obj;

extern u32 data_02154c70;
extern u32 data_02153740;
extern u8 data_0214b024[];

extern void func_020cd3d0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_0210028c(u32 *p);
extern s32 func_020b86c0(s32 a, s32 b, s32 c);
extern s32 func_02100258(u32 *p, s32 a);
extern s32 func_0210022c(u32 *p, s32 a);
extern void func_020f07b4(s32 a);
extern u32 func_020b9144(s32 a, s32 b);
extern void func_020b9120(s32 a, s32 b, u32 c);
extern void func_020b8ce8(s32 a, s32 b, s32 c, s32 d);
extern void func_020b8b0c(s32 a, s32 b, s32 c);
extern void func_020af728(s32 a);
extern void func_020ae624(s32 a);
extern u32 func_02080f5c(void);
extern void func_020e9b24(s32 a);
extern void func_020afbbc(void);
extern void func_020ae64c(void);
extern void func_020ae614(void);
extern void func_020ae604(void);

void func_020fe098(u32 *param_1) {
    u32 *piVar11;
    u16 bVar3;
    s32 bVar2;
    s32 iVar9;
    u32 v;
    s16 h1;
    int iVar7;
    u16 bVar5;
    s32 iVar6;
    int h2;

    piVar11 = 0x24c + param_1;
    switch (param_1[0x1d6]) {
        case 0:
            if (*(s32 *) ((*(u8 **) &data_02154c70) + 0xa4) == 0) {
                return;
            }
            func_020cd3d0(8, 0x2580, 0, 0, 1);
            param_1[0x1d6] = 5;
            return;
        case 1:
            func_0210028c(param_1);
            if (*(s32 *) ((*(u8 **) &data_02153740) + 0x3528) == 1) {
                {
                    u32 q1                      = ((Obj *) data_0214b024)->unk_01;
                    u32 q0                      = *(u8 *) data_0214b024;
                    ((Unk1 *) param_1)->unk_888 = q0;
                    ((Unk1 *) param_1)->unk_88a = q1;
                }
                if (1 != piVar11[0]) {
                    param_1[0x1d6] = 4;
                    return;
                }
                func_020cd3d0(8, 0x2582, 0, 0, 0);
                param_1[0x1d6] = 3;
                return;
            }
            if (*(s32 *) (0x34d0 + (*(u8 **) &data_02153740)) == 0) {
                return;
            }
            bVar3 = data_0214b024[0];
            bVar2 = data_0214b024[1];
            iVar6 = func_020b86c0(2, bVar3, bVar2);
            iVar9 = -1;
            if ((*(u16 *) (2 + data_0214b024) & 2) == 0) {
                return;
            }
            switch (iVar6) {
                case 3:
                    iVar9 = 0;
                    break;
                case 4:
                    iVar9 = 1;
                    break;
                case 5:
                    iVar9 = 2;
                    break;
            }
            if (iVar9 < 0) {
                return;
            }
            iVar6 = func_02100258(param_1, iVar9);
            if (iVar6 < 0) {
                return;
            }
            if (0 > iVar6 || 55 <= iVar6) {
                iVar6 = 0;
            }
            iVar7 = func_0210022c(param_1, iVar9);
            func_020f07b4(0x21);
            {
                u32 uVar8 = func_020b9144(2, 0x19);
                func_020b9120(2, iVar7 + 0x14, uVar8);
            }
            func_020b8ce8(2, ((Unk1 *) param_1)->unk_75c, 0, (s16) (48 * iVar9));
            func_020b8b0c(2, ((Unk1 *) param_1)->unk_75c, 1);
            ((Unk1 *) param_1)->unk_888 = bVar3;
            ((Unk1 *) param_1)->unk_88a = bVar2;
            func_020af728(0);
            h1                         = *(vu16 *) ((u8 *) param_1 + iVar6 * 32 + 0x68);
            h2                         = *(u16 *) ((u8 *) param_1 + iVar6 * 32 + 0x6a);
            ((Unk2 *) piVar11)->unk_08 = h1;
            ((Unk2 *) piVar11)->unk_0a = h2;
            piVar11[3]                 = param_1[0x12];
            param_1[0x1d6]             = 2;
            return;
        case 2:
            param_1[0x1d3] = param_1[0x1d3] + 1;
            if ((s32) param_1[0x1d3] <= 10) {
                return;
            }
            func_020b8b0c(2, ((Unk1 *) param_1)->unk_75c, 0);
            param_1[0x1d3] = 0;
            param_1[0x1d6] = -1;
            switch (piVar11[0]) {
                case 0:
                case 1:
                case 2:
                    func_020ae624(0);
                    return;
                case 3:
                    func_020ae624(1);
                    return;
                case 4: {
                    u32 x = func_02080f5c();
                    u16 a = (u16) (0x10dcd * x + 1);
                    s32 c;
                    s32 base;
                    base = (u16) (((u32) a * 3) >> 16);
                    c    = 0;
                    do {
                        s32 iv                                          = base + c;
                        *(s16 *) ((u8 *) param_1 + (u32) c * 2 + 0x95a) = (s16) (iv % 3);
                        c                                               = c + 1;
                    } while (c < 3);
                }
                    func_020ae604();
                    return;
                default:
                    goto done;
            }
        case 3:
            v = *(s16 *) (0x9a + (*(u8 **) &data_02154c70));
            switch (v) {
                case 0:
                    func_020e9b24(0x1e);
                    piVar11[6]     = 1;
                    param_1[0x1d6] = -1;
                    return;
                case 1:
                    func_020afbbc();
                    param_1[0x1d6] = 1;
                    return;
            }
            return;
        case 4:
            if (*(s32 *) ((*(u8 **) &data_02153740) + 0x352c) != 1) {
                return;
            }
            switch (piVar11[0]) {
                case 2:
                    func_020ae64c();
                    return;
                case 4:
                    func_020ae614();
                    return;
                default:
                    func_020e9b24(0x1e);
                    piVar11[6] = 1;
                    return;
            }
        case 5:
            bVar5 = 1;
            v     = *(s16 *) (0x6c + (*(u8 **) &data_02154c70));
            if (1 != v) {
                if (v != 8) {
                    bVar5 = 0;
                }
            }
            if (bVar5) {
                return;
            }
            func_020af728(1);
            param_1[0x1d6] = 1;
            break;
        default:
            break;
    }
done:
}
