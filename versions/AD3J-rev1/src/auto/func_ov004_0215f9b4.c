/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_021639ec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_ov004_02163bd0;
extern s32 data_ov004_02163bcc;
extern s32 data_ov004_02163bc4;
extern s32 data_ov004_02163bc0;
extern s32 data_ov004_02163bbc;
extern s32 data_ov004_02163bc8;
extern s32 func_020280f8(u8 *p);
extern void func_02027180(u8 *p, u32 *b, s32 c);
extern void func_02027534(u8 *p, u32 *b);
extern void func_020275a4(u8 *p, u32 *b);
extern void func_0202757c(u8 *p, u32 *b);
extern void func_02027568(u8 *p, u32 *b);
extern void func_01ff832c(u32 a, u32 *b, u32 *c, u32 *d);
extern void func_ov004_0215fe14(u8 *p, u32 *out);

static inline void vset3(u32 *d, u32 a, u32 b, u32 c) {
    d[0] = a;
    d[1] = b;
    d[2] = c;
}

void func_ov004_0215f9b4(u8 *param_1, s32 param_2, u32 *param_3) {
    s32 iVar3;
    u32 st[0x66];

    switch (param_2) {
        case 0:
            iVar3 = func_020280f8(param_1);
            func_02027180(param_1, &st[0], 11);
            vset3(param_3, st[9], st[10], st[11]);
            st[12] = st[0];
            st[13] = st[1];
            st[14] = st[2];
            func_01ff832c(((u32) ((((s64) (s32) (data_ov004_02163bd0) * (s32) (iVar3)) + 0x800) >> 12)), &st[12], param_3,
                          param_3);
            return;
        case 1:
            iVar3 = func_020280f8(param_1);
            func_02027180(param_1, &st[15], 11);
            vset3(param_3, st[24], st[25], st[26]);
            st[27] = st[15];
            st[28] = st[16];
            st[29] = st[17];
            func_01ff832c(((u32) ((((s64) (s32) (data_ov004_02163bcc) * (s32) (iVar3)) + 0x800) >> 12)), &st[27], param_3,
                          param_3);
            return;
        case 2:
            iVar3 = func_020280f8(param_1);
            func_02027534(param_1, &st[60]);
            st[72] = st[60];
            st[73] = st[61];
            st[74] = st[62];
            st[75] = st[63];
            st[76] = st[64];
            st[77] = st[65];
            st[78] = st[66];
            st[79] = st[67];
            st[80] = st[68];
            func_020275a4(param_1, param_3);
            func_01ff832c(((u32) ((((s64) (s32) (data_ov004_02163bc4) * (s32) (iVar3)) + 0x800) >> 12)), &st[72], param_3,
                          param_3);
            func_01ff832c(((u32) ((((s64) (s32) (data_ov004_02163bc0) * (s32) (iVar3)) + 0x800) >> 12)), &st[75], param_3,
                          param_3);
            func_01ff832c(((u32) ((((s64) (s32) (data_ov004_02163bbc) * (s32) (iVar3)) + 0x800) >> 12)), &st[78], param_3,
                          param_3);
            return;
        case 3:
            iVar3 = func_020280f8(param_1);
            func_02027534(param_1, &st[81]);
            st[93]  = st[81];
            st[94]  = st[82];
            st[95]  = st[83];
            st[96]  = st[84];
            st[97]  = st[85];
            st[98]  = st[86];
            st[99]  = st[87];
            st[100] = st[88];
            st[101] = st[89];
            func_020275a4(param_1, param_3);
            func_01ff832c(((u32) ((((s64) (s32) (-data_ov004_02163bc4) * (s32) (iVar3)) + 0x800) >> 12)), &st[93], param_3,
                          param_3);
            func_01ff832c(((u32) ((((s64) (s32) (data_ov004_02163bc0) * (s32) (iVar3)) + 0x800) >> 12)), &st[96], param_3,
                          param_3);
            func_01ff832c(((u32) ((((s64) (s32) (data_ov004_02163bbc) * (s32) (iVar3)) + 0x800) >> 12)), &st[99], param_3,
                          param_3);
            return;
        case 4:
            iVar3 = func_020280f8(param_1);
            func_02027534(param_1, &st[30]);
            st[42] = st[33];
            st[43] = st[34];
            st[44] = st[35];
            func_0202757c(param_1, param_3);
            func_01ff832c(((u32) ((((s64) (s32) (data_ov004_02163bc8) * (s32) (iVar3)) + 0x800) >> 12)), &st[42], param_3,
                          param_3);
            return;
        case 5:
            iVar3 = func_020280f8(param_1);
            func_02027534(param_1, &st[45]);
            st[57] = st[48];
            st[58] = st[49];
            st[59] = st[50];
            func_02027568(param_1, param_3);
            func_01ff832c(((u32) ((((s64) (s32) (data_ov004_02163bc8) * (s32) (iVar3)) + 0x800) >> 12)), &st[57], param_3,
                          param_3);
            return;
        case 6:
            func_ov004_0215fe14(param_1, param_3);
            return;
    }
}
