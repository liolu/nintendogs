/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" -pragma "opt_common_subs off" */
/* func_020f23f4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214898c[];
extern u8 data_0214899c[];
extern u8 data_021489ac[];
extern u8 data_021489c4[];
extern u8 *data_021554e8;
extern u8 data_02148a04[];
extern u8 data_021489d8[];
extern u8 data_021489ec[];
extern u8 data_02148a00[];
extern u16 data_02132534[];
extern u32 data_0213253c[];

extern u32 func_020ef708(u32 a, u32 b, u32 c, u32 d);
extern u32 func_020ef630(u32 a, void *b);
extern void func_020f3964(u32 a, u32 b);
extern void func_020f3998(u32 a, u32 b);
extern void func_020f37a8(u32 a, u32 b);
extern void func_020f374c(u32 a, u32 b);
extern void func_020de60c(u32 a, void *b, void *c, void *d, void *e);
extern u32 func_020f34bc(u32 a, u32 b);
extern void func_020f3278(u32 a, u32 b, s16 c, s16 d);
extern void func_020e9f0c(void);
extern void func_020e9fc8(void);
extern void func_020e9d68(u32 a);
extern void func_0200ecb4(u32 a);

void func_02119e2c(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 ch1;
    u16 *tbl;
    s32 *piVar8;
    s32 iVar5;
    s32 off;
    s32 z1;
    s32 z2;
    s32 c16;
    s32 ch;
    s32 iVar4, iVar6, iVar7;
    s32 i;

    piVar8 = (s32 *) (param_1 + 0x8fc);
    func_020ef708(0x11, 0x8fc, param_3, param_4);
    iVar4 = func_020ef630(0x11, data_0214898c);
    iVar5 = func_020ef630(0x11, data_0214899c);
    iVar6 = func_020ef630(0x11, data_021489ac);
    iVar7 = func_020ef630(0x11, data_021489c4);
    func_020f3964(2, iVar4);
    func_020f3998(2, iVar5);
    func_020f37a8(2, iVar6);
    func_020f374c(2, iVar7);
    *(s32 *) (data_021554e8 + 0xb3a0) = 1;
    *(s32 *) (data_021554e8 + 0xb3a4) = 1;
    func_020de60c(0x11, data_021489d8, data_021489ec, data_02148a00, data_02148a04);
    *(s32 *) (param_1 + 4)     = 0;
    *param_1                   = 0;
    iVar4                      = func_020f34bc(2, 4);
    *(s32 *) (param_1 + 0x14c) = iVar4;
    z1                         = 0;
    do {
        iVar7                               = func_020f34bc(2, data_02132534[z1]);
        *(s32 *) (param_1 + z1 * 4 + 0x13c) = iVar7;
        z1++;
    } while (z1 < 4);
    if (*(s32 *) (data_021554e8 + 0xbc) == 5) {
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
            *(s32 *) (param_1 + i * 8 + 0xfc)  = z1;
            *(s32 *) (param_1 + i * 8 + 0x100) = *(s32 *) (param_1 + 0x14c) - *(s32 *) (param_1 + i * 4 + 0x13c);
            *(s32 *) (param_1 + i * 8 + 0x11c) = z1;
            *(s32 *) (param_1 + i * 8 + 0x120) = data_0213253c[i];
        } else {
            *(s32 *) (param_1 + i * 8 + 0xfc)  = -0x100 - off;
            *(s32 *) (param_1 + i * 8 + 0x100) = z2;
            *(s32 *) (param_1 + i * 8 + 0x11c) = c16;
            *(s32 *) (param_1 + i * 8 + 0x120) = z2;
        }
        func_020f3278(ch, data_02132534[i], (s16) * (s32 *) (param_1 + i * 8 + 0xfc),
                      (s16) * (s32 *) (param_1 + i * 8 + 0x100));
        i++;
        off += 0x40;
    } while (i < 4);
    *piVar8                = -2;
    *(s32 *) (param_1 + 8) = -2;
    func_020e9f0c();
    func_020e9fc8();
    func_020e9d68(0);
    func_0200ecb4(0x2b);
}
