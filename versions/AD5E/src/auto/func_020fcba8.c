/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" -pragma "opt_common_subs off" */
/* func_020f23f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02145aec[];
extern u8 data_02145afc[];
extern u8 data_02145b0c[];
extern u8 data_02145b24[];
extern u8 data_02145b38[];
extern u8 data_02145b4c[];
extern u8 data_02145b60[];
extern u8 data_02145b64[];
extern u16 data_02131824[];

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

extern u8 *data_02159f08;
extern u32 data_0213182c[];

extern u32 func_02118b9c(u32 a, u32 b, u32 c, u32 d);
extern u32 func_02118ac4(u32 a, void *b);
extern void func_0211cef4(u32 a, u32 b);
extern void func_0211cf28(u32 a, u32 b);
extern void func_0211cd34(u32 a, u32 b);
extern void func_0211ccd8(u32 a, u32 b);
extern void func_02106e40(u32 a, void *b, void *c, void *d, void *e);
extern u32 func_0211ca24(u32 a, u32 b);
extern void func_0211c7dc(u32 a, u32 b, s16 c, s16 d);
extern void func_021131a0(void);
extern void func_0211325c(void);
extern void func_02112ffc(u32 a);
extern void func_0208ff8c(u32 a);

void func_020fcba8(Unk1 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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
    func_02118b9c(0x11, 0x1c90, param_3, param_4);
    iVar4 = func_02118ac4(0x11, data_02145aec);
    iVar5 = func_02118ac4(0x11, data_02145afc);
    iVar6 = func_02118ac4(0x11, data_02145b0c);
    iVar7 = func_02118ac4(0x11, data_02145b24);
    func_0211cef4(2, iVar4);
    func_0211cf28(2, iVar5);
    func_0211cd34(2, iVar6);
    func_0211ccd8(2, iVar7);
    ((Obj *) data_02159f08)->unk_c838 = 1;
    ((Obj *) data_02159f08)->unk_c83c = 1;
    func_02106e40(0x11, data_02145b38, data_02145b4c, data_02145b60, data_02145b64);
    param_1->unk_04  = 0;
    *(u8 *) param_1  = 0;
    iVar4            = func_0211ca24(2, 4);
    param_1->unk_14c = iVar4;
    z1               = 0;
    do {
        iVar7                                      = func_0211ca24(2, data_02131824[z1]);
        *(s32 *) ((u8 *) param_1 + z1 * 4 + 0x13c) = iVar7;
        z1++;
    } while (z1 < 4);
    if (((Obj *) data_02159f08)->unk_bc == 5) {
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
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x120) = data_0213182c[i];
        } else {
            *(s32 *) ((u8 *) param_1 + i * 8 + 0xfc)  = -0x100 - off;
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x100) = z2;
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x11c) = c16;
            *(s32 *) ((u8 *) param_1 + i * 8 + 0x120) = z2;
        }
        func_0211c7dc(ch, data_02131824[i], (s16) * (s32 *) ((u8 *) param_1 + i * 8 + 0xfc),
                      (s16) * (s32 *) ((u8 *) param_1 + i * 8 + 0x100));
        i++;
        off += 0x40;
    } while (i < 4);
    *piVar8         = -2;
    param_1->unk_08 = -2;
    func_021131a0();
    func_0211325c();
    func_02112ffc(0);
    func_0208ff8c(0x2b);
}
