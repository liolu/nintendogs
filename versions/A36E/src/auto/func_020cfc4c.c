/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" -pragma "opt_common_subs off" */
/* func_020f23f4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02140708[];
extern u8 data_02140718[];
extern u8 data_02140728[];
extern u8 data_02140740[];
extern u8 *data_02154940;
extern u8 data_02140780[];
extern u8 data_02140754[];
extern u8 data_02140768[];
extern u8 data_0214077c[];
extern u16 data_0212f20c[];
extern u32 data_0212f214[];

extern u32 func_020eb2b4(u32 a, u32 b, u32 c, u32 d);
extern u32 func_020eb1dc(u32 a, void *b);
extern void func_020ef69c(u32 a, u32 b);
extern void func_020ef6c8(u32 a, u32 b);
extern void func_020ef4f8(u32 a, u32 b);
extern void func_020ef4a4(u32 a, u32 b);
extern void func_020d9c9c(u32 a, void *b, void *c, void *d, void *e);
extern u32 func_020ef21c(u32 a, u32 b);
extern void func_020eefe8(u32 a, u32 b, s16 c, s16 d);
extern void func_020e5994(void);
extern void func_020e5a50(void);
extern void func_020e57f0(u32 a);
extern void func_0209edb4(u32 a);

void func_020cfc4c(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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

    piVar8 = (s32 *) (param_1 + 0xab4);
    func_020eb2b4(0x11, 0xab4, param_3, param_4);
    iVar4 = func_020eb1dc(0x11, data_02140708);
    iVar5 = func_020eb1dc(0x11, data_02140718);
    iVar6 = func_020eb1dc(0x11, data_02140728);
    iVar7 = func_020eb1dc(0x11, data_02140740);
    func_020ef69c(2, iVar4);
    func_020ef6c8(2, iVar5);
    func_020ef4f8(2, iVar6);
    func_020ef4a4(2, iVar7);
    *(s32 *) (data_02154940 + 0xb65c) = 1;
    *(s32 *) (data_02154940 + 0xb660) = 1;
    func_020d9c9c(0x11, data_02140754, data_02140768, data_0214077c, data_02140780);
    *(s32 *) (param_1 + 4)     = 0;
    *param_1                   = 0;
    iVar4                      = func_020ef21c(2, 4);
    *(s32 *) (param_1 + 0x14c) = iVar4;
    z1                         = 0;
    do {
        iVar7                               = func_020ef21c(2, data_0212f20c[z1]);
        *(s32 *) (param_1 + z1 * 4 + 0x13c) = iVar7;
        z1++;
    } while (z1 < 4);
    if (*(s32 *) (data_02154940 + 0xbc) == 5) {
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
            *(s32 *) (param_1 + i * 8 + 0x120) = data_0212f214[i];
        } else {
            *(s32 *) (param_1 + i * 8 + 0xfc)  = -0x100 - off;
            *(s32 *) (param_1 + i * 8 + 0x100) = z2;
            *(s32 *) (param_1 + i * 8 + 0x11c) = c16;
            *(s32 *) (param_1 + i * 8 + 0x120) = z2;
        }
        func_020eefe8(ch, data_0212f20c[i], (s16) * (s32 *) (param_1 + i * 8 + 0xfc),
                      (s16) * (s32 *) (param_1 + i * 8 + 0x100));
        i++;
        off += 0x40;
    } while (i < 4);
    *piVar8                = -2;
    *(s32 *) (param_1 + 8) = -2;
    func_020e5994();
    func_020e5a50();
    func_020e57f0(0);
    func_0209edb4(0x2b);
}
