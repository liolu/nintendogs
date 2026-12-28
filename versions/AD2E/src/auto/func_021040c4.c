/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" -pragma "opt_common_subs off" */
/* func_020f23f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214af2c[];
extern u8 data_0214af3c[];
extern u8 data_0214af4c[];
extern u8 data_0214af64[];
extern u8 data_0214af78[];
extern u8 data_0214af8c[];
extern u8 data_0214afa0[];
extern u8 data_0214afa4[];
extern u16 data_0213177c[];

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

extern u8 *data_02159e70;
extern u32 data_02131784[];

extern u32 func_020e7f9c(u32 a, u32 b, u32 c, u32 d);
extern u32 func_020e7ec4(u32 a, void *b);
extern void func_020ec2f4(u32 a, u32 b);
extern void func_020ec328(u32 a, u32 b);
extern void func_020ec134(u32 a, u32 b);
extern void func_020ec0d8(u32 a, u32 b);
extern void func_020d6240(u32 a, void *b, void *c, void *d, void *e);
extern u32 func_020ebe24(u32 a, u32 b);
extern void func_020ebbdc(u32 a, u32 b, s16 c, s16 d);
extern void func_020e25a0(void);
extern void func_020e265c(void);
extern void func_020e23fc(u32 a);
extern void func_0208ff8c(u32 a);

void func_021040c4(Unk1 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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
    func_020e7f9c(0x11, 0x1c90, param_3, param_4);
    iVar4 = func_020e7ec4(0x11, data_0214af2c);
    iVar5 = func_020e7ec4(0x11, data_0214af3c);
    iVar6 = func_020e7ec4(0x11, data_0214af4c);
    iVar7 = func_020e7ec4(0x11, data_0214af64);
    func_020ec2f4(2, iVar4);
    func_020ec328(2, iVar5);
    func_020ec134(2, iVar6);
    func_020ec0d8(2, iVar7);
    ((Obj *) data_02159e70)->unk_c838 = 1;
    ((Obj *) data_02159e70)->unk_c83c = 1;
    func_020d6240(0x11, data_0214af78, data_0214af8c, data_0214afa0, data_0214afa4);
    param_1->unk_04  = 0;
    *(u8 *) param_1  = 0;
    iVar4            = func_020ebe24(2, 4);
    param_1->unk_14c = iVar4;
    z1               = 0;
    do {
        iVar7                                      = func_020ebe24(2, data_0213177c[z1]);
        *(s32 *) ((u8 *) param_1 + z1 * 4 + 0x13c) = iVar7;
        z1++;
    } while (z1 < 4);
    if (((Obj *) data_02159e70)->unk_bc == 5) {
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
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x120) = data_02131784[i];
        } else {
            *(s32 *) ((u8 *) param_1 + i * 8 + 0xfc)  = -0x100 - off;
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x100) = z2;
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x11c) = c16;
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x120) = z2;
        }
        func_020ebbdc(ch, data_0213177c[i], (s16) * (s32 *) ((u8 *) param_1 + i * 8 + 0xfc),
                      (s16) * (s32 *) ((u8 *) param_1 + i * 8 + 0x100));
        i++;
        off += 0x40;
    } while (i < 4);
    *piVar8         = -2;
    param_1->unk_08 = -2;
    func_020e25a0();
    func_020e265c();
    func_020e23fc(0);
    func_0208ff8c(0x2b);
}
