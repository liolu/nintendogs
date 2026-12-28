/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020b5d7c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
    u16 unk_0a;
} Unk2;

typedef struct {
    u8 unk_00[0x93c];
    u16 unk_93c;
    u8 unk_93e[0x12da];
    u16 unk_1c18;
    u16 unk_1c1a;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

extern u32 data_02159744;
extern u32 data_0215bd78;
extern u8 data_0214f828[];

extern void func_02097de0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02121920(u32 *p);
extern s32 func_02112a24(s32 a, s32 b, s32 c);
extern s32 func_021218ec(u32 *p, s32 a);
extern s32 func_021218c0(u32 *p, s32 a);
extern void func_020a1dd4(s32 a);
extern u32 func_021134c8(s32 a, s32 b);
extern void func_021134a0(s32 a, s32 b, u32 c);
extern void func_02113084(s32 a, s32 b, s32 c, s32 d);
extern void func_02112ea4(s32 a, s32 b, s32 c);
extern void func_021090f8(s32 a);
extern void func_02107f74(s32 a);
extern u32 func_0208109c(void);
extern void func_0209afc0(s32 a);
extern void func_0210958c(void);
extern void func_02107fa0(void);
extern void func_02107f64(void);
extern void func_02107f54(void);

void func_0211f6e8(u32 *param_1) {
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

    piVar11 = 0x731 + param_1;
    switch (param_1[0x24e]) {
        case 0:
            if (*(s32 *) ((*(u8 **) &data_02159744) + 0xa4) == 0) {
                return;
            }
            func_02097de0(8, 0x2580, 0, 0, 1);
            param_1[0x24e] = 5;
            return;
        case 1:
            func_02121920(param_1);
            if (*(s32 *) ((*(u8 **) &data_0215bd78) + 0x48bc) == 1) {
                {
                    u32 q1                       = ((Obj *) data_0214f828)->unk_01;
                    u32 q0                       = *(u8 *) data_0214f828;
                    ((Unk1 *) param_1)->unk_1c18 = q0;
                    ((Unk1 *) param_1)->unk_1c1a = q1;
                }
                if (1 != piVar11[0]) {
                    param_1[0x24e] = 4;
                    return;
                }
                func_02097de0(8, 0x2582, 0, 0, 0);
                param_1[0x24e] = 3;
                return;
            }
            if (*(s32 *) (0x4864 + (*(u8 **) &data_0215bd78)) == 0) {
                return;
            }
            bVar3 = data_0214f828[0];
            bVar2 = data_0214f828[1];
            iVar6 = func_02112a24(2, bVar3, bVar2);
            iVar9 = -1;
            if ((*(u16 *) (2 + data_0214f828) & 2) == 0) {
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
            iVar6 = func_021218ec(param_1, iVar9);
            if (iVar6 < 0) {
                return;
            }
            if (0 > iVar6 || 70 <= iVar6) {
                iVar6 = 0;
            }
            iVar7 = func_021218c0(param_1, iVar9);
            func_020a1dd4(0x21);
            {
                u32 uVar8 = func_021134c8(2, 0x19);
                func_021134a0(2, iVar7 + 0x14, uVar8);
            }
            func_02113084(2, ((Unk1 *) param_1)->unk_93c, 0, (s16) (48 * iVar9));
            func_02112ea4(2, ((Unk1 *) param_1)->unk_93c, 1);
            ((Unk1 *) param_1)->unk_1c18 = bVar3;
            ((Unk1 *) param_1)->unk_1c1a = bVar2;
            func_021090f8(0);
            h1                         = *(vu16 *) ((u8 *) param_1 + iVar6 * 32 + 0x68);
            h2                         = *(u16 *) ((u8 *) param_1 + iVar6 * 32 + 0x6a);
            ((Unk2 *) piVar11)->unk_08 = h1;
            ((Unk2 *) piVar11)->unk_0a = h2;
            piVar11[3]                 = param_1[0x12];
            param_1[0x24e]             = 2;
            return;
        case 2:
            param_1[0x24b] = param_1[0x24b] + 1;
            if ((s32) param_1[0x24b] <= 10) {
                return;
            }
            func_02112ea4(2, ((Unk1 *) param_1)->unk_93c, 0);
            param_1[0x24b] = 0;
            param_1[0x24e] = -1;
            switch (piVar11[0]) {
                case 0:
                case 1:
                case 2:
                    func_02107f74(0);
                    return;
                case 3:
                    func_02107f74(1);
                    return;
                case 4: {
                    u32 x = func_0208109c();
                    u16 a = (u16) (0x10dcd * x + 1);
                    s32 c;
                    s32 base;
                    base = (u16) (((u32) a * 3) >> 16);
                    c    = 0;
                    do {
                        s32 iv                                           = base + c;
                        *(s16 *) ((u8 *) param_1 + (u32) c * 2 + 0x1cee) = (s16) (iv % 3);
                        c                                                = c + 1;
                    } while (c < 3);
                }
                    func_02107f54();
                    return;
                default:
                    goto done;
            }
        case 3:
            v = *(s16 *) (0x9a + (*(u8 **) &data_02159744));
            switch (v) {
                case 0:
                    func_0209afc0(0x1e);
                    piVar11[6]     = 1;
                    param_1[0x24e] = -1;
                    return;
                case 1:
                    func_0210958c();
                    param_1[0x24e] = 1;
                    return;
            }
            return;
        case 4:
            if (*(s32 *) ((*(u8 **) &data_0215bd78) + 0x48c0) != 1) {
                return;
            }
            switch (piVar11[0]) {
                case 2:
                    func_02107fa0();
                    return;
                case 4:
                    func_02107f64();
                    return;
                default:
                    func_0209afc0(0x1e);
                    piVar11[6] = 1;
                    return;
            }
        case 5:
            bVar5 = 1;
            v     = *(s16 *) (0x6c + (*(u8 **) &data_02159744));
            if (1 != v) {
                if (v != 8) {
                    bVar5 = 0;
                }
            }
            if (bVar5) {
                return;
            }
            func_021090f8(1);
            param_1[0x24e] = 1;
            break;
        default:
            break;
    }
done:
}
