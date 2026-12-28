/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" -pragma "opt_common_subs off" */
/* func_020f23f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02146664[];
extern u8 data_02146674[];
extern u8 data_02146684[];
extern u8 data_0214669c[];
extern u8 data_021466b0[];
extern u8 data_021466c4[];
extern u8 data_021466d8[];
extern u8 data_021466dc[];
extern u16 data_021338a0[];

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
    u8 unk_c0[0xc77c];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

extern u8 *data_0215bd78;
extern u32 data_021338a8[];

extern u32 func_0210f2f4(u32 a, u32 b, u32 c, u32 d);
extern u32 func_0210f21c(u32 a, void *b);
extern void func_0211376c(u32 a, u32 b);
extern void func_021137a0(u32 a, u32 b);
extern void func_021135ac(u32 a, u32 b);
extern void func_02113550(u32 a, u32 b);
extern void func_020fca68(u32 a, void *b, void *c, void *d, void *e);
extern u32 func_0211329c(u32 a, u32 b);
extern void func_02113084(u32 a, u32 b, s16 c, s16 d);
extern void func_0210929c(void);
extern void func_02109358(void);
extern void func_021090f8(u32 a);
extern void func_020a1dd4(u32 a);

void func_020f26e0(Unk1 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 *piVar8;
    s32 iVar5;
    s32 off;
    s32 z1;
    s32 z2;
    s32 c16;
    s32 ch;
    s32 iVar4, iVar6, iVar7;
    s32 i;

    piVar8 = (s32 *) ((u8 *) param_1 + 0x1c94);
    func_0210f2f4(0x11, 0x1c94, param_3, param_4);
    iVar4 = func_0210f21c(0x11, data_02146664);
    iVar5 = func_0210f21c(0x11, data_02146674);
    iVar6 = func_0210f21c(0x11, data_02146684);
    iVar7 = func_0210f21c(0x11, data_0214669c);
    func_0211376c(2, iVar4);
    func_021137a0(2, iVar5);
    func_021135ac(2, iVar6);
    func_02113550(2, iVar7);
    ((Obj *) data_0215bd78)->unk_c838 = 1;
    ((Obj *) data_0215bd78)->unk_c83c = 1;
    func_020fca68(0x11, data_021466b0, data_021466c4, data_021466d8, data_021466dc);
    param_1->unk_04  = 0;
    *(u8 *) param_1  = 0;
    iVar4            = func_0211329c(2, 4);
    param_1->unk_14c = iVar4;
    z1               = 0;
    do {
        iVar7                                      = func_0211329c(2, data_021338a0[z1]);
        *(s32 *) ((u8 *) param_1 + z1 * 4 + 0x13c) = iVar7;
        z1++;
    } while (z1 < 4);
    if (((Obj *) data_0215bd78)->unk_bc == 5) {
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
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x120) = data_021338a8[i];
        } else {
            *(s32 *) ((u8 *) param_1 + i * 8 + 0xfc)  = -0x100 - off;
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x100) = z2;
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x11c) = c16;
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x120) = z2;
        }
        func_02113084(ch, data_021338a0[i], (s16) * (s32 *) ((u8 *) param_1 + i * 8 + 0xfc),
                      (s16) * (s32 *) ((u8 *) param_1 + i * 8 + 0x100));
        i++;
        off += 0x40;
    } while (i < 4);
    *piVar8         = -2;
    param_1->unk_08 = -2;
    func_0210929c();
    func_02109358();
    func_021090f8(0);
    func_020a1dd4(0x2b);
}
