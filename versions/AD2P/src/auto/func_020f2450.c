/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" -pragma "opt_common_subs off" */
/* func_021190c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02145dd0[];
extern u8 data_02145de0[];
extern u8 data_02145df0[];
extern u8 data_02145e08[];
extern u8 data_02145e1c[];
extern u8 data_02145e30[];
extern u8 data_02145e44[];
extern u8 data_02145e48[];
extern u16 data_02132ffc[];

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c[0x140];
    s32 unk_14c;
} Unk1;

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
    u8 unk_c0[0xc778];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

extern u8 *data_0215bca8;
extern u32 data_02133004[];

extern u32 func_0210ea8c(u32 a, u32 b, u32 c, u32 d);
extern u32 func_0210e9b4(u32 a, void *b);
extern void func_02112f60(u32 a, u32 b);
extern void func_02112f94(u32 a, u32 b);
extern void func_02112da0(u32 a, u32 b);
extern void func_02112d44(u32 a, u32 b);
extern void func_020fc7c8(u32 a, void *b, void *c, void *d, void *e);
extern u32 func_02112a90(u32 a, u32 b);
extern void func_02112848(u32 a, u32 b, s16 c, s16 d);
extern void func_02109010(void);
extern void func_021090cc(void);
extern void func_02108e6c(u32 a);
extern void func_020a1b40(u32 a);

void func_020f2450(Unk1 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 *piVar8;
    s32 iVar5;
    s32 off;
    s32 z1;
    s32 z2;
    s32 c16;
    s32 ch;
    s32 iVar4, iVar6, iVar7;
    s32 i;

    piVar8 = (s32 *) ((u8 *) param_1 + 0x1c90);
    func_0210ea8c(0x11, 0x1c90, param_3, param_4);
    iVar4 = func_0210e9b4(0x11, data_02145dd0);
    iVar5 = func_0210e9b4(0x11, data_02145de0);
    iVar6 = func_0210e9b4(0x11, data_02145df0);
    iVar7 = func_0210e9b4(0x11, data_02145e08);
    func_02112f60(2, iVar4);
    func_02112f94(2, iVar5);
    func_02112da0(2, iVar6);
    func_02112d44(2, iVar7);
    ((Obj *) data_0215bca8)->unk_c838 = 1;
    ((Obj *) data_0215bca8)->unk_c83c = 1;
    func_020fc7c8(0x11, data_02145e1c, data_02145e30, data_02145e44, data_02145e48);
    param_1->unk_04  = 0;
    *(u8 *) param_1  = 0;
    iVar4            = func_02112a90(2, 4);
    param_1->unk_14c = iVar4;
    z1               = 0;
    do {
        iVar7                                      = func_02112a90(2, data_02132ffc[z1]);
        *(s32 *) ((u8 *) param_1 + z1 * 4 + 0x13c) = iVar7;
        z1++;
    } while (z1 < 4);
    if (((Obj *) data_0215bca8)->unk_bc == 5) {
        *piVar8 = -2;
    }
    i   = 0;
    off = i;
    z2  = i;
    z1  = i;
    c16 = 16;
    ch  = 2;
    do {
        if (i == *piVar8) {
            *(s32 *) ((u8 *) param_1 + i * 8 + 0xfc)  = z1;
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x100) = param_1->unk_14c - *(s32 *) ((u8 *) param_1 + i * 4 + 0x13c);
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x11c) = z1;
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x120) = data_02133004[i];
        } else {
            *(s32 *) ((u8 *) param_1 + i * 8 + 0xfc)  = -0x100 - off;
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x100) = z2;
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x11c) = c16;
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x120) = z2;
        }
        func_02112848(ch, data_02132ffc[i], (s16) * (s32 *) ((u8 *) param_1 + i * 8 + 0xfc),
                      (s16) * (s32 *) ((u8 *) param_1 + i * 8 + 0x100));
        i++;
        off += 0x40;
    } while (i < 4);
    *piVar8         = -2;
    param_1->unk_08 = -2;
    func_02109010();
    func_021090cc();
    func_02108e6c(0);
    func_020a1b40(0x2b);
}
