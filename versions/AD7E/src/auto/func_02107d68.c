/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" -pragma "opt_common_subs off" */
/* func_020f6064 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214bbec[];
extern u8 data_0214bbfc[];
extern u8 data_0214bc0c[];
extern u8 data_0214bc24[];
extern u8 data_0214bc38[];
extern u8 data_0214bc4c[];
extern u8 data_0214bc60[];
extern u8 data_0214bc64[];
extern u16 data_02130e30[];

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

extern u8 *data_0215b8b4;
extern u32 data_02130e38[];

extern u32 func_020eba8c(u32 a, u32 b, u32 c, u32 d);
extern u32 func_020eb9b4(u32 a, void *b);
extern void func_020eff04(u32 a, u32 b);
extern void func_020eff38(u32 a, u32 b);
extern void func_020efd44(u32 a, u32 b);
extern void func_020efce8(u32 a, u32 b);
extern void func_020d924c(u32 a, void *b, void *c, void *d, void *e);
extern u32 func_020efa34(u32 a, u32 b);
extern void func_020ef81c(u32 a, u32 b, s16 c, s16 d);
extern void func_020e5a34(void);
extern void func_020e5af0(void);
extern void func_020e5890(u32 a);
extern void func_021189f0(u32 a);

void func_02107d68(Unk1 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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
    func_020eba8c(0x11, 0x1c94, param_3, param_4);
    iVar4 = func_020eb9b4(0x11, data_0214bbec);
    iVar5 = func_020eb9b4(0x11, data_0214bbfc);
    iVar6 = func_020eb9b4(0x11, data_0214bc0c);
    iVar7 = func_020eb9b4(0x11, data_0214bc24);
    func_020eff04(2, iVar4);
    func_020eff38(2, iVar5);
    func_020efd44(2, iVar6);
    func_020efce8(2, iVar7);
    ((Obj *) data_0215b8b4)->unk_c838 = 1;
    ((Obj *) data_0215b8b4)->unk_c83c = 1;
    func_020d924c(0x11, data_0214bc38, data_0214bc4c, data_0214bc60, data_0214bc64);
    param_1->unk_04  = 0;
    *(u8 *) param_1  = 0;
    iVar4            = func_020efa34(2, 4);
    param_1->unk_14c = iVar4;
    z1               = 0;
    do {
        iVar7                                      = func_020efa34(2, data_02130e30[z1]);
        *(s32 *) ((u8 *) param_1 + z1 * 4 + 0x13c) = iVar7;
        z1++;
    } while (z1 < 4);
    if (((Obj *) data_0215b8b4)->unk_bc == 5) {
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
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x120) = data_02130e38[i];
        } else {
            *(s32 *) ((u8 *) param_1 + i * 8 + 0xfc)  = -0x100 - off;
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x100) = z2;
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x11c) = c16;
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x120) = z2;
        }
        func_020ef81c(ch, data_02130e30[i], (s16) * (s32 *) ((u8 *) param_1 + i * 8 + 0xfc),
                      (s16) * (s32 *) ((u8 *) param_1 + i * 8 + 0x100));
        i++;
        off += 0x40;
    } while (i < 4);
    *piVar8         = -2;
    param_1->unk_08 = -2;
    func_020e5a34();
    func_020e5af0();
    func_020e5890(0);
    func_021189f0(0x2b);
}
