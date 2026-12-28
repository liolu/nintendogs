/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* func_021001e4_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02147aec[];
extern u8 data_02147afc[];
extern u8 data_02147b0c[];
extern u8 data_02147b1c[];
extern u8 data_02147b30[];
extern u8 data_02147b40[];
extern u8 data_02147b54[];
extern u8 data_02147b68[];
extern u8 data_02147b80[];
extern u8 data_02147a74[];
extern u8 data_02147a7c[];

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0xc838];
    u32 unk_c838;
    u32 unk_c83c;
} Obj;

/* the callees take only the arguments the caller sets (the target leaves r1-r3 alone for 1-arg calls) */
extern s32 func_0210f2d4(s32 a);
extern void func_0210ea8c(s32 a);
extern s32 func_0210e9b4(s32 a, u32 b);
extern void func_02112f60(s32 a, s32 b);
extern void func_02112f94(s32 a, s32 b);
extern void func_02112f2c(s32 a, s32 b);
extern void func_02112da0(s32 a, s32 b);
extern void func_02112d44(s32 a, s32 b);
extern void func_020fc90c(s32 a, s32 b, s32 c);
extern void func_020fc7c8(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02101d3c(void);
extern void func_021018dc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_021012c8(s32 a, s32 b);
extern void func_0211203c(s32 a, s32 b);
extern void func_02112828(s32 a, s32 b, s32 c);
extern s32 func_0210ee60(s32 a, s32 *b, s32 c);
extern s32 func_0211b70c(s32 *a, s32 b, s32 c);
extern s32 func_0211b928(s32 *a, s32 b, s32 c);
extern s32 func_0211b618(s32 *a, s32 b, s32 c);
extern void func_021210fc(s32 *a, s32 b, u32 *c, u16 *d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_02112668(s32 a, s32 b, s32 c);
extern void func_02112848(s32 a, s32 b, s32 c, s32 d);
extern void func_02108e6c(s32 a);
extern void func_021005f4(void);

typedef struct {
    u32 w[4];
} Quad;
typedef struct {
    u16 h[4];
} H4;

void func_0210022c(s32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 lc;
    s32 *piVar9;
    s32 iVar4;
    s32 iVar7;
    s32 iVar1;
    s32 iVar5;
    s32 iVar6;
    s32 iVar8;
    u8 *pb;

    piVar9     = (s32 *) ((u8 *) param_1 + 0x1c28);
    iVar1      = 0x1c6c;
    pb         = (u8 *) param_1 + iVar1;
    iVar4      = func_0210f2d4(param_1[0x70a]);
    param_1[0] = iVar4;
    func_0210ea8c(param_1[0]);
    func_0210ea8c(0xb);
    iVar5 = func_0210e9b4(0xb, (u32) data_02147aec);
    iVar4 = func_0210e9b4(0xb, (u32) data_02147afc);
    iVar6 = func_0210e9b4(0xb, (u32) data_02147b0c);
    iVar7 = func_0210e9b4(0xb, (u32) data_02147b1c);
    iVar8 = func_0210e9b4(0xb, (u32) data_02147b30);
    func_02112f60(2, iVar5);
    func_02112f94(2, iVar4);
    func_02112f2c(2, iVar6);
    func_02112da0(2, iVar7);
    func_02112d44(2, iVar8);
    func_020fc90c(2, 0, 3);
    func_020fc7c8(0xb, (s32) data_02147b40, (s32) data_02147b54, (s32) data_02147b68, (s32) data_02147b80);
    ((Obj *) data_0215bca8)->unk_c838 = 7;
    ((Obj *) data_0215bca8)->unk_c83c = 1;
    param_1[0x250]                    = 0;
    param_1[0x252]                    = 0;
    func_02101d3c();
    func_021018dc(0, iVar7, iVar4, 6, 0);
    func_021012c8(0, 6);
    lc = 0;
    do {
        func_021018dc(0, iVar7, iVar4, lc, 0);
        func_021012c8(0, lc);
        lc = lc + 1;
    } while (lc < 6);
    func_0211203c(1, 1);
    func_0211203c(0, 1);
    func_0211203c(3, 1);
    func_0211203c(2, 3);
    func_02112828(2, 6, 1);
    func_02112828(2, 0x27, 1);
    func_02112828(2, 0x28, 1);
    iVar5 = piVar9[1];
    if (iVar5 == 0) {
        iVar5          = func_0210ee60(*piVar9, param_1 + 0x1b, 0x46);
        param_1[0x24e] = iVar5;
    } else if (iVar5 == 2) {
        iVar5          = func_0211b70c(param_1 + 0x1b, 0x46, *piVar9);
        param_1[0x24e] = iVar5;
    } else if (iVar5 == 1) {
        iVar5          = func_0211b928(param_1 + 0x1b, 0x46, *piVar9);
        param_1[0x24e] = iVar5;
    }
    if (((Unk1 *) piVar9)->unk_08 != -1) {
        iVar5 = func_0211b618(param_1 + 0x1b, param_1[0x24e], (s32) ((Unk1 *) piVar9)->unk_08);
        if (iVar5 >= 0) {
            *(s16 *) (pb + *piVar9 * 2 + 4) = (s16) iVar5;
        }
    }
    {
        H4 h   = *(const H4 *) data_02147a74;
        Quad q = *(const Quad *) data_02147a7c;
        func_021210fc(param_1 + 1, (s32) func_021005f4, (u32 *) &q, h.h, 4, 6, 0x24, param_1[0x24e],
                      (s32) * (s16 *) (pb + *piVar9 * 2 + 4));
    }
    func_02112668(2, 0xd, 0);
    func_02112668(2, 0xe, 0);
    func_02112668(2, 0x1b, 0);
    func_02112668(2, 0x1c, 0);
    func_02112668(2, 0x1d, 0);
    func_02112848(2, 6, -255, 0);
    func_02112848(2, 0x27, -255, 0);
    func_02112848(2, 0x28, -255, 0);
    func_02108e6c(0);
}
